#pragma once

class Csomopont {
private:
	int adat;    // the value stored in the node
	Csomopont* next;   // pointer to the next node

public:
	Csomopont(int adat = 0) {
		this->adat = adat;
		next = nullptr;
	}

	friend class SZLL;   // SZLL can access the private members
};