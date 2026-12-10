#pragma once
#include "Egyenes.h"
class Pont {
private:
	double x;
	double y;

	static Egyenes egyenes;
	static int  pozitiv;
	static int negativ;
	static int egyenesen;

	void count(int mennyi);

public:
	Pont(double x = 0, double y = 0);
	Pont(const Pont& masik);
	~Pont();

	void beolvas();
	double getx();
	double gety();
	void kiir();
	static void statisztika();


	friend double tavolsag(const Pont& p1, const Pont& p2);
	friend class Egyenes;
};