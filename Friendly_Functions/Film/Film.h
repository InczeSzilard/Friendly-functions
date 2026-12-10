#pragma once
#include<string>
#include"Szinesz.h"
using namespace std;

class Film {
private:
	string cim;
	int ev;
	double bevetel;
	int szineszekSzama;
	Szinesz* szineszek;
	
public:
	Film(string cim = "", int ev = 0, double bevetel = 0);
	Film(const Film& masik);
	Film& operator=(const Film& masik);
	~Film();

	string getCim() const { return cim; }
	int getEv() const { return ev; }
	double getBevetel() const { return bevetel; }
	int getSzineszekSzama() const { return szineszekSzama; }

	void hozzad(const Szinesz& sz);
	void torol(string nev);
	void kiir() const;

	friend bool nagyobbBevetel(const Film& f1, const Film& f2);
	friend bool tobbSzinesz(const Film& f1, const Film& f2);

	friend void kozosSzinesz(const Film& f1, const Film& f2);

};