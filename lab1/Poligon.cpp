#include "Poligon.h"

Poligon::Poligon()
{
	n = 0;
	x = nullptr;
	y = nullptr;
}

Poligon::Poligon(int n)
{
	this->n = n;
	x = new double[n];
	y = new double[n];
}

Poligon::Poligon(const Poligon& other)
{
	n = other.n;
	if (n > 0)
	{
		x = new double[n];
		y = new double[n];
		for (int i = 0; i < n; i++)
		{
			x[i] = other.x[i];
			y[i] = other.y[i];
		}
	}
	else
	{
		x = nullptr;
		y = nullptr;
	}
}

Poligon::~Poligon()
{
	delete[] x;
	delete[] y;
	n = 0;
}

double Poligon::obim()
{
	if (n < 2)
		return 0;

	double suma = 0;
	for (int i = 0; i < n; i++)
	{
		int sledeci = (i + 1) % n;
		double dx = x[i] - x[sledeci];
		double dy = y[i] - y[sledeci];
		suma += sqrt(dx * dx + dy * dy);
	}
	return suma;
}

void Poligon::ucitaj()
{
	for (int i = 0; i < n; i++)
	{
		cout << "Unesi koordinate temena " << i << " (x y): ";
		cin >> x[i] >> y[i];
	}
}

void Poligon::prikazi()
{
	cout << "Temena poligona su: ";
	for (int i = 0; i < n; i++)
		cout << "(" << x[i] << ", " << y[i] << ") ";
	cout << endl;
}

void Poligon::najudaljenije(double& x1, double& y1, double& x2, double& y2)
{
	if (n < 2)
	{
		x1 = y1 = x2 = y2 = 0;
		return;
	}

	double maxD;
	for (int i = 0; i < n; i++)
		for (int j = i + 1; j < n; j++)
		{
			double dx = x[i] - x[j];
			double dy = y[i] - y[j];
			double d = dx * dx + dy * dy;
			if (d > maxD)
			{
				maxD = d;
				x1 = x[i];
				y1 = y[i];
				x2 = x[j];
				y2 = y[j];
			}
		}
}

void Poligon::izbaciTeme(int indeks)
{
	if (indeks < 1 || indeks > n) return;

	for (int i = indeks - 1; i < n - 1; i++)
	{
		x[i] = x[i + 1];
		y[i] = y[i + 1];
	}
    
	n--;
}


