#include "Konyv.h"
#include <iostream>
using namespace std;
// definition of the static member
int Konyv::peldanyok = 0;

Konyv::Konyv(string szerzo, string cim, string isbn, double ar) {
	this->szerzo = szerzo;
	this->cim = cim;
	this->ISBN = isbn;
	this->ar = ar;
	peldanyok++;   // a new book was created
}

Konyv::Konyv(const Konyv& masik) {
	szerzo = masik.szerzo;
	cim = masik.cim;
    ISBN = masik.ISBN;
	ar = masik.ar;
	peldanyok++;   // a copy is also a new book
}

Konyv::~Konyv() {
	peldanyok--;   // a book was destroyed
}

// Reads one line in the format: author;title;ISBN;price
void Konyv::beolvas(istream& be) {
	string arSzoveg;
	getline(be, szerzo, ';');
	getline(be, cim, ';');
	getline(be, ISBN, ';');
	getline(be, arSzoveg);    // the rest of the line is the price
	ar = stod(arSzoveg);      // text -> number
}

void Konyv::kiir() const {
	cout << "  " << cim << " - " << szerzo
		<< " (ISBN: " << ISBN << ", ar: " << ar << " RON)" << endl;
}