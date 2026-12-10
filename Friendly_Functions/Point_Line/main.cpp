#include <iostream>
#include "Pont.h"
using namespace std;

// Declaration of the centroid function (implemented after main)
Pont sulypont(Pont* pontok, int n);

int main() {
	// Read the number of points
	int n;
	cout << "Hany pont legyen? ";
	cin >> n;

	// Create a dynamic array of n points
	Pont* pontok = new Pont[n];

	// Read the coordinates of each point from the keyboard
	for (int i = 0; i < n; i++) {
		cout << i + 1 << ". pont:" << endl;
		pontok[i].beolvas();
	}

	// Print all points
	cout << endl << "A pontok:" << endl;
	for (int i = 0; i < n; i++) {
		cout << "  " << i + 1 << ". ";
		pontok[i].kiir();
		cout << endl;
	}

	// Print the distance between consecutive points (using the friend function)
	cout << endl << "Tavolsagok:" << endl;
	for (int i = 0; i < n - 1; i++) {
		cout << "  ";
		pontok[i].kiir();
		cout << " - ";
		pontok[i + 1].kiir();
		cout << " = " << tavolsag(pontok[i], pontok[i + 1]) << endl;
	}

	// Print how many points are on the line, in the positive and in the negative half-plane
	cout << endl;
	Pont::statisztika();

	// Compute and print the centroid.
	// It is inside a block, so the centroid point is destroyed at the closing brace
	// and removed from the counters by its destructor.
	{
		Pont s = sulypont(pontok, n);
		cout << endl << "Sulypont: ";
		s.kiir();
		cout << endl;
	}

	// Free the array; the destructor runs for every point and decreases the counters
	delete[] pontok;

	// After deletion all counters should be 0
	cout << endl << "Torles utan:" << endl;
	Pont::statisztika();

	return 0;
}

// Computes the centroid of n points:
// the average of the x coordinates and the average of the y coordinates
Pont sulypont(Pont* pontok, int n) {
	double sx = 0;   // sum of x coordinates
	double sy = 0;   // sum of y coordinates

	for (int i = 0; i < n; i++) {
		sx += pontok[i].getx();
		sy += pontok[i].gety();
	}

	// Return a new point with the average coordinates
	return Pont(sx / n, sy / n);
}