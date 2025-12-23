#pragma once
#include <iostream>
#include <cmath>
using namespace std;

class Poligon
{
private:
	int n;
	double* x;
	double* y;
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
};


