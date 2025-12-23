#include "Poligon.h"

int main()
{
	int n1;
	cout << "Unesi broj temena poligona: ";
	cin >> n1;

	Poligon p1(n1);
	p1.ucitaj();
	p1.prikazi();
	cout << "Obim poligona je: " << p1.obim() << endl;

	double x1, y1, x2, y2;
	p1.najudaljenije(x1, y1, x2, y2);
	cout << "Najudaljenije tacke su: (" << x1 << ", " << y1 << ") i (" << x2 << ", " << y2 << ")" << endl;

	Poligon* p2 = nullptr;
	int n2;
	cout << "Unesi broj temena za drugi poligon: ";
	cin >> n2;
	p2 = new Poligon(n2);
	p2->ucitaj();

	cout << "Drugi poligon pre izbacivanja: ";
	p2->prikazi();

	int indeksZaBrisanje;
	cout << "Unesi indeks temena za izbacivanje iz drugog poligona: ";
	cin >> indeksZaBrisanje;
	p2->izbaciTeme(indeksZaBrisanje);

	cout << "Drugi poligon posle izbacivanja: ";
	p2->prikazi();
	cout << "Obim drugog poligona je: " << p2->obim() << endl;

	delete p2;
	p2 = nullptr;
	return 0;
}


