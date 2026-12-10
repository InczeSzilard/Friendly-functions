#include"Komplex.h"
#include<cmath>

Komplex::Komplex(double re, double im) {
	this->re = re;
	this->im = im;

}

Komplex::Komplex(const Komplex& masik) {
	re = masik.re;
	im = masik.im;
}

Komplex& Komplex::operator=(const Komplex& masik) {
	if (this != &masik) {
		re = masik.re;
		im - masik.im;
	}
	return *this;
}

Komplex::~Komplex() {

}

Komplex Komplex::operator+(const Komplex& masik) const {
	return Komplex(re + masik.re, im + masik.im);
}

Komplex Komplex::operator-(const Komplex& masik) const {
	return Komplex(re - masik.re, im - masik.im);
}

Komplex Komplex::operator*(const Komplex& masik) const {
	return Komplex(re * masik.re-im*masik.im, re * masik.im + im * masik.re);
}

Komplex Komplex::operator/(const Komplex& masik) const {
	double nevezo = masik.re * masik.re + masik.im * masik.im;
	if (nevezo == 0) {
		cout << "Hiba: osztas nullaval!" << endl;
		return Komplex(0, 0);
	}
	return Komplex((re * masik.re + im * masik.im) / nevezo,
		(im * masik.re - re * masik.im)/nevezo);
}

bool Komplex::operator==(const Komplex& masik) const {
	return re == masik.re && im == masik.im;
}

bool Komplex::operator!=(const Komplex& masik) const {
	return !(*this == masik);
}

double modulusz(const Komplex& z) {
	return sqrt(z.re * z.re + z.im * z.im);
}

Komplex konjugalt(const Komplex& z) {
	return Komplex(z.re, -z.im);
}

ostream& operator<<(ostream& ki, const Komplex& z) {
	if (z.im >= 0) {
		ki << z.re << " + " << z.im << "i";
	}
	else {
		ki << z.re << " - " << -z.im << "i";
	}
	return ki;
}

istream& operator>>(istream& be, Komplex& z) {
	be >> z.re >> z.im;
	return be;
}