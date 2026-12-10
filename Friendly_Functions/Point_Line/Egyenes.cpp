#include "Egyenes.h"
#include "Pont.h"
#include <iostream>
#include<cmath>

using namespace std;

Egyenes::Egyenes(double m, double n) {
	this->m = m;
	this->n = n;
	/*cout << "Konstruktor: ";
	kiir();*/
}

Egyenes::Egyenes(const Egyenes& masik) {
	m = masik.m;
	n = masik.n;
	/*cout << "Masolo konstruktor: ";
	kiir();*/
}

Egyenes::~Egyenes() {
	/*cout << "Destruktor: ";
	kiir();*/
}

int Egyenes::hol(const Pont& p) {
	double ertek = m * p.x + n - p.y;

	if (fabs(ertek) < 1e-9) return 0;
	else if (ertek > 0) return 1;
	else return -1;
}

void Egyenes::kiir() {
	cout << "y= " << m << " x= " << n<<endl;
}