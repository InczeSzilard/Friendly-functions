#include <iostream>
#include "SZLL.h"
using namespace std;

int main() {
	SZLL lista;

	cout << "Ures lista: ";
	lista.print();

	// ===== Insertion =====
	lista.insertLast(10);
	lista.insertLast(20);
	lista.insertLast(30);
	cout << "Beszuras a vegere (10, 20, 30): ";
	lista.print();

	lista.insertFirst(5);
	cout << "Beszuras az elejere (5):        ";
	lista.print();

	lista.insertAfter(20, 25);
	cout << "Beszuras a 20 utan (25):        ";
	lista.print();

	lista.insertAfter(99, 1);   // error: no such element

	cout << "Elemek szama: " << lista.size() << endl;
	cout << "Benne van a 25? " << (lista.search(25) ? "igen" : "nem") << endl;
	cout << "Benne van a 99? " << (lista.search(99) ? "igen" : "nem") << endl;

	// ===== Deletion =====
	cout << endl;
	lista.deleteFirst();
	cout << "Torles az elejerol:   ";
	lista.print();

	lista.deleteLast();
	cout << "Torles a vegerol:     ";
	lista.print();

	lista.deleteAfter(20);
	cout << "A 20 torlese:         ";
	lista.print();

	lista.deleteAfter(99);   // error: no such element

	cout << "Elemek szama: " << lista.size() << endl;

	return 0;   // the destructor deletes the remaining nodes
}