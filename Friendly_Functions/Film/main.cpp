#include<iostream>
#include"Film.h"
using namespace std;

void sortBevetel(Film filmek[], int n) {
	for (int i = 0; i < n - 1; ++i) {
		for (int j = 0; j < n - 1-i; ++j) {
			if (nagyobbBevetel(filmek[j + 1], filmek[j])) {
				swap(filmek[j], filmek[j + 1]);
			}

		}
	}
}

void sortSzineszek(Film filmek[], int n) {
	for (int i = 0; i < n - 1; ++i) {
		for (int j = 0; j < n - 1 - i; ++j) {
			if (tobbSzinesz(filmek[j + 1], filmek[j])) {
				swap(filmek[j], filmek[j + 1]);
			}
		}
	}
}
void kiirFilmek(Film filmek[], int n) {
	for (int i = 0; i < n; ++i) {
		filmek[i].kiir();
	}
}

int main() {
	//===Actors===
	Szinesz dicaprio("Leonardo Dicaprio", 1974, "amerikai");
	Szinesz hardy("Tom Hardy", 1977, "angol");
	Szinesz page("Elliot Page", 1987, "kanadai");
	Szinesz caine("Michael Caine", 1933, "angol");
	Szinesz bale("Christian Bale", 1974, "angol");
	Szinesz murphy("Cillian Murphy", 1964, "ir");

	cout << "Szinesz peldanyok szama: " << Szinesz::getPeldanyok() << endl << endl;

	//====Films====
	const int N = 3;
	Film filmek[N] = {
		Film("Eredet",2010,839),
		Film("A sotet lovag",2008,1006),
		Film("A visszatero",2015,533),
	};

	filmek[0].hozzad(dicaprio);
	filmek[0].hozzad(hardy);
	filmek[0].hozzad(page);
	filmek[0].hozzad(caine);
	filmek[0].hozzad(murphy);

	filmek[1].hozzad(bale);
	filmek[1].hozzad(caine);
	filmek[1].hozzad(murphy);

	filmek[2].hozzad(dicaprio);
	filmek[2].hozzad(hardy);

	cout << "===== Filmek =====" << endl;
	kiirFilmek(filmek, N);

	// delete an actor from a list
	cout << endl << "===== Torles: Elliot Page az Eredet-bol =====" << endl;
	filmek[0].torol("Elliot Page");
	filmek[0].torol("Valaki");   // not in the list
	filmek[0].kiir();

	// a. the copies stored in the films are also Szinesz objects
	cout << endl << "Szinesz peldanyok szama: " << Szinesz::getPeldanyok() << endl;

	// b. sort by revenue
	cout << endl << "===== Rendezes bevetel szerint =====" << endl;
	sortBevetel(filmek, N);
	kiirFilmek(filmek, N);

	// b. sort by number of actors
	cout << endl << "===== Rendezes szineszek szama szerint =====" << endl;
	sortSzineszek(filmek, N);
	kiirFilmek(filmek, N);

	// c. common actors of two films
	cout << endl << "===== Kozos szineszek =====" << endl;
	kozosSzinesz(filmek[0], filmek[1]);
	kozosSzinesz(filmek[0], filmek[2]);
	kozosSzinesz(filmek[1], filmek[2]);

	return 0;

}