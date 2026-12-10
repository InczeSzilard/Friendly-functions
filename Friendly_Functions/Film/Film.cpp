#include<iostream>
#include "Film.h"

Film::Film(string cim, int ev, double bevetel) {
	this->cim = cim;
	this->ev = ev;
	this->bevetel = bevetel;
	szineszekSzama = 0;
	szineszek = nullptr;
}

Film::Film(const Film& masik) {
	cim = masik.cim;
	ev = masik.ev;
	bevetel = masik.bevetel;
	szineszekSzama = masik.szineszekSzama;
	szineszek = new Szinesz[szineszekSzama];
	for (int i = 0; i < szineszekSzama; ++i) {
		szineszek[i] = masik.szineszek[i];
	}
}

Film& Film::operator=(const Film& masik) {
	if (this != &masik) {
		delete[] szineszek;
		cim = masik.cim;
		ev = masik.ev;
		bevetel = masik.bevetel;
		szineszekSzama = masik.szineszekSzama;
		szineszek = new Szinesz[szineszekSzama];
		for (int i = 0; i < szineszekSzama; ++i) {
			szineszek[i] = masik.szineszek[i];
		}

	}
	return *this;
}

Film::~Film() {
	delete[] szineszek;
}

void Film::hozzad(const Szinesz& sz) {
	Szinesz* uj = new Szinesz[szineszekSzama + 1];
	for (int i = 0; i < szineszekSzama; ++i) {
		uj[i] = szineszek[i];
	}
	uj[szineszekSzama] = sz;

	delete[] szineszek;
	szineszek = uj;
	szineszekSzama++;
}

	void Film::torol(string nev) {
		int index = -1;
		for (int i = 0; i < szineszekSzama; ++i) {
			if (szineszek[i].getNev() == nev) {
				index = i;
				break;
			}
		}
		if (index == -1) {
			cout << "Nincs ilyen sziszesz a filmben: " << nev << endl;
			return;
		}

		Szinesz* uj = new Szinesz[szineszekSzama - 1];
		int j = 0;
		for (int i = 0; i < szineszekSzama; ++i) {
			if (i != index) {
				uj[j] = szineszek[i];
				j++;

			}
		}
		delete[] szineszek;
		szineszek = uj;
		szineszekSzama--;

	}

	void Film::kiir() const {
		cout << "  " << cim << " (" << ev << "), bevetel: " << bevetel
			<< " millio $, szineszek: " << szineszekSzama << endl;
		for (int i = 0; i < szineszekSzama; i++) {
			szineszek[i].print();
		}
	}

 //======Friend functions=====

	bool nagyobbBevetel(const Film& f1, const Film& f2) {
		return f1.bevetel > f2.bevetel;
	}

	bool tobbSzinesz(const Film& f1, const Film& f2) {
		return f1.szineszekSzama > f2.szineszekSzama;
	}

	void kozosSzinesz(const Film& f1, const Film& f2) {
		cout << "Kozos szineszek (" << f1.cim << "es" << f2.cim << "):" << endl;
		int db = 0;
		for (int i = 0; i < f1.szineszekSzama; ++i) {
			for (int j = 0; j < f2.szineszekSzama; ++j) {
				if (f1.szineszek[i].getNev() == f2.szineszek[j].getNev()) {
					f1.szineszek[i].print();
					db++;

				}
			}
		}
		if (db == 0) {
			cout << "  Nincs kozos szinesz." << endl;
		}
	}