#include "SZLL.h"
#include <iostream>
using namespace std;

SZLL::SZLL() {
	head = nullptr;   // empty list
}

// Deletes every node, one by one
SZLL::~SZLL() {
	while (head != nullptr) {
		Csomopont* torlendo = head;
		head = head->next;
		delete torlendo;
	}
}

// ===== INSERTION =====

void SZLL::insertFirst(int ertek) {
	Csomopont* uj = new Csomopont(ertek);
	uj->next = head;   // new node points to the old first node
	head = uj;         // new node becomes the first
}

void SZLL::insertLast(int ertek) {
	Csomopont* uj = new Csomopont(ertek);

	if (head == nullptr) {   // empty list: new node is the first
		head = uj;
		return;
	}

	Csomopont* p = head;
	while (p->next != nullptr) {   // go to the last node
		p = p->next;
	}
	p->next = uj;
}

void SZLL::insertAfter(int after, int value) {
	Csomopont* p = head;
	while (p != nullptr && p->adat != after) {   // find the node
		p = p->next;
	}

	if (p == nullptr) {
		cout << "Nincs ilyen elem: " << after << endl;
		return;
	}

	Csomopont* uj = new Csomopont(value);
	uj->next = p->next;   // new node points to the next one
	p->next = uj;         // found node points to the new one
}

// ===== DELETION =====

void SZLL::deleteFirst() {
	if (head == nullptr) {
		cout << "A lista ures!" << endl;
		return;
	}

	Csomopont* torlendo = head;
	head = head->next;   // second node becomes the first
	delete torlendo;
}

void SZLL::deleteLast() {
	if (head == nullptr) {
		cout << "A lista ures!" << endl;
		return;
	}

	if (head->next == nullptr) {   // only one node
		delete head;
		head = nullptr;
		return;
	}

	Csomopont* p = head;
	while (p->next->next != nullptr) {   // go to the second to last node
		p = p->next;
	}
	delete p->next;       // delete the last node
	p->next = nullptr;    // second to last becomes the last
}

void SZLL::deleteAfter(int value) {
	if (head == nullptr) {
		cout << "A lista ures!" << endl;
		return;
	}

	if (head->adat == value) {   // the first node has to be deleted
		deleteFirst();
		return;
	}

	Csomopont* p = head;
	while (p->next != nullptr && p->next->adat != value) {
		p = p->next;   // stop before the node to delete
	}

	if (p->next == nullptr) {
		cout << "Nincs ilyen elem: " << value << endl;
		return;
	}

	Csomopont* torlendo = p->next;
	p->next = torlendo->next;   // skip the deleted node
	delete torlendo;
}

// ===== OTHER =====

bool SZLL::empty() {
	return head == nullptr;
}

int SZLL::size() {
	int db = 0;
	Csomopont* p = head;
	while (p != nullptr) {
		db++;
		p = p->next;
	}
	return db;
}

bool SZLL::search(int value) {
	Csomopont* p = head;
	while (p != nullptr) {
		if (p->adat == value) {
			return true;
		}
		p = p->next;
	}
	return false;
}

void SZLL::print() {
	if (head == nullptr) {
		cout << "(ures lista)" << endl;
		return;
	}

	Csomopont* p = head;
	while (p != nullptr) {
		cout << p->adat;
		if (p->next != nullptr) {
			cout << " -> ";
		}
		p = p->next;
	}
	cout << endl;
}	