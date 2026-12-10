#include "Pont.h"
#include <iostream>
#include <cmath>
using namespace std;

Egyenes Pont::egyenes(2, 1);   // y = 2x + 1
int Pont::egyenesen = 0;
int Pont::negativ = 0;
int Pont::pozitiv = 0;

void Pont::count(int mennyi) {
	int value = egyenes.hol(*this);
	if (value == 0) egyenesen += mennyi;
	else if (value == 1) pozitiv += mennyi;
	else negativ += mennyi;
}

Pont::Pont(double x, double y) {
	this->x = x;
	this->y = y;
	count(1);
}

Pont::Pont(const Pont& masik) {
	x = masik.x;
	y = masik.y;
	count(1);
}

Pont::~Pont() {
	count(-1);
}

void Pont::beolvas() {
	count(-1);
	cout << "  x = ";
	cin >> x;
	cout << "  y = ";
	cin >> y;
	count(1);
}

void Pont::kiir() {
	cout << "(" << x << ", " << y << ")";
}

void Pont::statisztika() {
	cout << "Egyenesen: " << egyenesen << endl;
	cout << "Pozitiv:   " << pozitiv << endl;
	cout << "Negativ:   " << negativ << endl;
}

double tavolsag(const Pont& p1, const Pont& p2) {
	double dx = p1.x - p2.x;
	double dy = p1.y - p2.y;
	return sqrt(dx * dx + dy * dy);
}

double Pont::getx() {
	return x;
}

double Pont::gety() {
	return y;
}