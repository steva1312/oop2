#pragma once
#include "Poligon.h"

class Slika
{
private:
	int maksBroj;
	int trenutnoPoligona;
	Poligon* niz;
public:
	Slika();
	Slika(int maksBroj);
	~Slika();
	
	void dodajPoligon(Poligon& p);
	friend ostream& operator<<(ostream& izlaz, Slika& s);
};
