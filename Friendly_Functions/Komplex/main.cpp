#include<iostream>
#include "Komplex.h"
using namespace std;

int main() {
	// constructors
	Komplex z1(3, 4);       // 3 + 4i
	Komplex z2(1, -2);      // 1 - 2i
	Komplex z3;             // 0 + 0i (default values)
	Komplex z4(z1);         // copy constructor

	cout << "z1 = " << z1 << endl;
	cout << "z2 = " << z2 << endl;
	cout << "z3 = " << z3 << endl;
	cout << "z4 (z1 masolata) = " << z4 << endl;

	// arithmetic operators
	cout << endl << "===== Muveletek =====" << endl;
	cout << "z1 + z2 = " << z1 + z2 << endl;
	cout << "z1 - z2 = " << z1 - z2 << endl;
	cout << "z1 * z2 = " << z1 * z2 << endl;
	cout << "z1 / z2 = " << z1 / z2 << endl;

	// division by zero (z3 = 0 + 0i)
	Komplex hiba = z1 / z3;
	cout << "z1 / z3 = " << hiba << endl;

	// comparison operators
	cout << endl << "===== Osszehasonlitas =====" << endl;
	cout << "z1 == z4: " << (z1 == z4 ? "igaz" : "hamis") << endl;
	cout << "z1 != z2: " << (z1 != z2 ? "igaz" : "hamis") << endl;

	// assignment operator
	z3 = z2;
	cout << "z3 = z2 utan: z3 = " << z3 << endl;

	// friend functions: modulus and conjugate
	cout << endl << "===== Modulus es konjugalt =====" << endl;
	cout << "|z1| = " << modulusz(z1) << endl;
	cout << "z1 konjugaltja = " << konjugalt(z1) << endl;
	cout << "z2 konjugaltja = " << konjugalt(z2) << endl;

	// getters and setters
	cout << endl << "===== Get / set =====" << endl;
	z3.setRe(10);
	z3.setIm(-5);
	cout << "z3 = " << z3 << " (re = " << z3.getRe() << ", im = " << z3.getIm() << ")" << endl;

	// reading from the keyboard
	Komplex z5;
	cout << endl << "Adj meg egy komplex szamot (valos es kepzetes resz): ";
	cin >> z5;
	cout << "z5 = " << z5 << endl;
	cout << "|z5| = " << modulusz(z5) << endl;
	cout << "z1 + z5 = " << z1 + z5 << endl;

	return 0;
}