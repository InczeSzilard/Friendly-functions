#pragma once
 
class Pont;

class Egyenes {
private:
	double m;
	double n;

public:
	Egyenes(double m = 1, double n = 0);
	Egyenes(const Egyenes& masik);
	~Egyenes();

	int hol(const Pont& p);
	void kiir();
};