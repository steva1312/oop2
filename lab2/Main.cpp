#include <iostream>
#include <fstream>
#include "Poligon.h"
#include "Slika.h"
using namespace std;

int main()
{
	ifstream ulaz("ulaz.txt");
	if (ulaz.good()) {
		
		int n;
		// Prvi poligon sa n temena
		ulaz >> n;
		Poligon* p1 = new Poligon(n);
		ulaz >> *p1;
		
		cout << "Poligon 1 (original):" << endl;
		cout << *p1;
		
		Poligon* p1_kopija = new Poligon(*p1);
		p1->preslikajX();
		cout << "Poligon 1 (preslikan u odnosu na x osu):" << endl;
		cout << *p1;
		
		p1->preslikajY();
		cout << "Poligon 1 (preslikan u odnosu na y osu):" << endl;
		cout << *p1 << endl;
		
		// Drugi poligon sa m temena
		int m;
		ulaz >> m;
		Poligon* p2 = new Poligon(m);
		ulaz >> *p2;
		
		cout << "Poligon 2 (original):" << endl;
		cout << *p2;
		
		Poligon* p2_kopija = new Poligon(*p2);
		p2->preslikajX();
		cout << "Poligon 2 (preslikan u odnosu na x osu):" << endl;
		cout << *p2;
		
		p2->preslikajY();
		cout << "Poligon 2 (preslikan u odnosu na y osu):" << endl;
		cout << *p2 << endl;
		
		// Kreiranje slike sa maksimalno k elemenata
		int k;
		ulaz >> k;
		Slika* s = new Slika(k);
		
		// Dodavanje prva dva poligona (originalne kopije)
		s->dodajPoligon(*p1_kopija);
		s->dodajPoligon(*p2_kopija);
		
		// Dodavanje k-2 poligona sa standardnog ulaza
		cout << "Unesite podatke za " << (k - 2) << " dodatna poligona:" << endl;
		for (int i = 0; i < k - 2; i++)
		{
			int brTemena;
			cout << "Broj temena za poligon " << (i + 3) << ": ";
			cin >> brTemena;
			Poligon* p = new Poligon(brTemena);
			cout << "Unesite koordinate temena (x y za svako teme): ";
			cin >> *p;
			s->dodajPoligon(*p);
			delete p;
		}
		
		cout << endl << "Sadrzaj slike:" << endl;
		cout << *s;
		
		delete p1;
		delete p2;
		delete p1_kopija;
		delete p2_kopija;
		delete s;
		ulaz.close();
	}
	
	return 0;
}
