#include "Poligon.h"

Poligon::Poligon()
{
	n = 0;
	x = nullptr;
	y = nullptr;
}

Poligon::Poligon(int n)
{
	zauzmiMemoriju(n);
}

Poligon::Poligon(const Poligon& other)
{
	zauzmiMemoriju(other.n);
	kopiraj(other);
}

Poligon::~Poligon()
{
	oslobodiMemoriju();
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
	cin >> *this;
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

	double maxD = 0;
	for (int i = 0; i < n; i++) {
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

// ZA LAB2 - nove funkcije
void Poligon::preslikajX()
{
	for (int i = 0; i < n; i++)
		y[i] = -y[i];
}

void Poligon::preslikajY()
{
	for (int i = 0; i < n; i++)
		x[i] = -x[i];
}

Poligon& Poligon::operator=(const Poligon& other)
{
	if (this != &other)
	{
		oslobodiMemoriju();
		zauzmiMemoriju(other.n);
		kopiraj(other);
	}
	return *this;
}

istream& operator>>(istream& ulaz, Poligon& p)
{
	for (int i = 0; i < p.n; i++)
		ulaz >> p.x[i] >> p.y[i];
	return ulaz;
}

ostream& operator<<(ostream& izlaz, Poligon& p)
{
	for (int i = 0; i < p.n; i++)
		izlaz << "(" << p.x[i] << ", " << p.y[i] << ") ";
	izlaz << endl;
	return izlaz;
}

// POMOCNE FUNKCIJE - REDUKUJEMO DUPLIRANJE KODA!
void Poligon::oslobodiMemoriju()
{
	if (x != nullptr)
		delete[] x;
	if (y != nullptr)
		delete[] y;
	n = 0;
}

void Poligon::zauzmiMemoriju(int brojTemena)
{
	this->n = brojTemena;
	if (n > 0)
	{
		x = new double[n];
		y = new double[n];
	}
	else
	{
		x = nullptr;
		y = nullptr;
	}
}

void Poligon::kopiraj(const Poligon& other)
{
	for (int i = 0; i < n; i++)
	{
		x[i] = other.x[i];
		y[i] = other.y[i];
	}
}
