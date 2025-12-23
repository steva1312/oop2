#pragma once
#include <iostream>
#include <cmath>
#include <fstream>
using namespace std;

class Poligon
{
private:
	int n;
	double* x;
	double* y;
	void oslobodiMemoriju();
	void zauzmiMemoriju(int brojTemena);
	void kopiraj(const Poligon& other);
public:
	Poligon();
	Poligon(int n);
	Poligon(const Poligon& other);
	~Poligon();

	inline int brojTemena() const { return n; }
	double obim();
	void ucitaj();
	void prikazi();
	void najudaljenije(double& x1, double& y1, double& x2, double& y2);
	void izbaciTeme(int indeks);
	
	// ZA LAB2 - nove funkcije
	void preslikajX();
	void preslikajY();
	
	Poligon& operator=(const Poligon& other);
	friend istream& operator>>(istream& ulaz, Poligon& p);
	friend ostream& operator<<(ostream& izlaz, Poligon& p);
};
