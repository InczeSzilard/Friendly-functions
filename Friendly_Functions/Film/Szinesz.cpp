#include<iostream>
#include "Szinesz.h"


int Szinesz::peldanyok = 0;

Szinesz::Szinesz(string nev, int szuletesiEv, string nemzetiseg) {
	this->nev = nev;
	this->szuletesiEv = szuletesiEv;
	this->nemzetiseg = nemzetiseg;
	peldanyok++;
}

Szinesz::Szinesz(const Szinesz& masik) {
	nev = masik.nev;
	szuletesiEv = masik.szuletesiEv;
	nemzetiseg = masik.nemzetiseg;
	peldanyok++;
}

Szinesz::~Szinesz() {
	peldanyok--;
}

void Szinesz::print() const {
	cout << "  " << nev << " (" << szuletesiEv << ", " << nemzetiseg << ")" << endl;
}