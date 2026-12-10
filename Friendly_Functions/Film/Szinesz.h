#pragma once
#include<string>
using namespace std;

class Szinesz {
private:
	string nev;
	int szuletesiEv;
	string nemzetiseg;

	static int peldanyok;  // number of existing Szinesz objects

public:
	Szinesz(string nev = "", int szuletesiEv = 0, string nemzetiseg = "");
	Szinesz(const Szinesz& masik);
	Szinesz& operator=(const Szinesz& masik) = default;
	~Szinesz();

	string getNev() { return nev; }
	int getSzuletesiEv() { return szuletesiEv; }
	string getNemzetiseg() { return nemzetiseg; }

	static int getPeldanyok() { return peldanyok; }

	void print() const;

};
