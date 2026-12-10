#pragma once
#include<iostream>
using namespace std;

class Komplex {
private:
	double re;
	double im;

public:
	Komplex(double re = 0, double im = 0);
	Komplex(const Komplex& masik);
	Komplex& operator=(const Komplex& masik);
	~Komplex();

	double getRe() const { return re; }
	double getIm() const { return im; }
	void setRe(double re) { this->re = re; }
	void setIm(double im) { this->im = im; }

	Komplex operator+(const Komplex& masik) const;
	Komplex operator-(const Komplex& masik) const;
	Komplex operator*(const Komplex& masik) const;
	Komplex operator/(const Komplex& masik) const;

	bool operator==(const Komplex& masik) const;
	bool operator !=(const Komplex& masik) const;

	friend double modulusz(const Komplex& z);
	friend Komplex konjugalt(const Komplex& z);

	friend ostream& operator<<(ostream& ki, const Komplex& z);
	friend istream& operator>>(istream& be,  Komplex& z);
};