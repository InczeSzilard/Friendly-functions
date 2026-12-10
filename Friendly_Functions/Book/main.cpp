#include <iostream>
#include <fstream>
#include <string>
#include "Konyv.h"
using namespace std;

int main() {
	// ===== Read the books from konyvek.txt =====
	ifstream fajl("konyvek.txt");
	if (!fajl) {
		cout << "Nem sikerult megnyitni a konyvek.txt fajlt!" << endl;
		return 1;
	}

	string sor;
	getline(fajl, sor);       // first line: number of books
	int n = stoi(sor);

	Konyv* konyvek = new Konyv[n];   // dynamic array of n books
	for (int i = 0; i < n; i++) {
		konyvek[i].beolvas(fajl);
	}
	fajl.close();

	cout << "Konyv peldanyok szama: " << Konyv::getPeldanyok() << endl << endl;

	// ===== Print all books =====
	cout << "Osszes konyv:" << endl;
	for (int i = 0; i < n; i++) {
		konyvek[i].kiir();
	}

	// ===== Read the author from the keyboard =====
	string keresett;
	cout << endl << "Add meg a szerzot: ";
	getline(cin, keresett);   // getline: the name can contain spaces

	// ===== Print the books of the given author =====
	cout << endl << keresett << " konyvei:" << endl;
	int talalat = 0;
	for (int i = 0; i < n; i++) {
		if (konyvek[i].getSzerzo() == keresett) {
			konyvek[i].kiir();
			talalat++;
		}
	}
	if (talalat == 0) {
		cout << "  Nincs ilyen szerzo konyve." << endl;
	}

	// ===== Counting instances =====
	{
		Konyv masolat(konyvek[0]);   // copy constructor: +1
		cout << endl << "Masolas utan: " << Konyv::getPeldanyok() << " peldany" << endl;
	}                                 // copy destroyed: -1
	cout << "Masolat torlese utan: " << Konyv::getPeldanyok() << " peldany" << endl;

	delete[] konyvek;                 // all books destroyed
	cout << "Tomb torlese utan: " << Konyv::getPeldanyok() << " peldany" << endl;

	return 0;
}