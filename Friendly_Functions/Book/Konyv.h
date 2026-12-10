#pragma once
#include<string>
using namespace std;

class Konyv {
private:
	string szerzo;
	string cim;
	string ISBN;
	double ar;

	static int peldanyok;

public:
	Konyv(string szerzo = "", string cim = "", string ISBN = "", double ar = 0);
	Konyv(const Konyv& masik);
	~Konyv();

	inline string getSzerzo() const { return szerzo; }
	inline string getCim() const { return cim; }
	inline string getISBN() const { return ISBN; }
	inline double getAr() const { return ar; }

	inline static int  getPeldanyok() { return peldanyok; }

	void beolvas(istream& be);
	void kiir() const;
};