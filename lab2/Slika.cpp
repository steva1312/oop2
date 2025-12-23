#include "Slika.h"
#include <iostream>
using namespace std;

Slika::Slika()
{
	maksBroj = 0;
	trenutnoPoligona = 0;
	niz = nullptr;
}

Slika::Slika(int maksBroj)
{
	this->maksBroj = maksBroj;
	this->trenutnoPoligona = 0;
	niz = new Poligon[this->maksBroj];
}

Slika::~Slika()
{
	if (niz != nullptr)
		delete[] niz;
	maksBroj = 0;
	trenutnoPoligona = 0;
}

void Slika::dodajPoligon(Poligon& p)
{
	if (trenutnoPoligona < maksBroj)
		niz[trenutnoPoligona++] = p;
}

ostream& operator<<(ostream& izlaz, Slika& s)
{
	for (int i = 0; i < s.trenutnoPoligona; i++)
		izlaz << s.niz[i] << endl;
	return izlaz;
}
