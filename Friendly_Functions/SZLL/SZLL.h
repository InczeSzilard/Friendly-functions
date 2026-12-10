#pragma once
#include "Csomopont.h"

class SZLL
{
private:
	Csomopont* head;  // first node of the list (head)

public:
	SZLL();
	~SZLL();

	// insertion
	void insertFirst(int value);
	void insertLast(int value);
	void insertAfter(int after, int value);

	// deletion
	void deleteFirst();
	void deleteLast();
	void deleteAfter(int value);

	// other
	bool empty();            // is the list empty?
	int size();              // number of nodes
	bool search(int value);  // is the value in the list?
	void print();            // print the list
};