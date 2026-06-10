#include "header_PO_06_emilia_lupa.h"
#include <string>

//Zadanie 2
Class2 operator+(const Class2& obiekt1, const Class2& obiekt2)
{
	Class2 wynik(obiekt1.x + obiekt2.x, obiekt1.y + obiekt2.y);
	return wynik;
}

//Zadanie 3

ostream& operator<<(ostream& s, Punkt2D& obiekt) {
	s << "x= " << obiekt.x << "\ny= " << obiekt.y << endl;
	return s;
}

istream& operator>>(istream& s, Punkt2D& obiekt) {
	cout << "Podaj x: ";
	s >> obiekt.x;
	cout << "Podaj y: ";
	s >> obiekt.y;
	return s;
}

//Zadanie 4
bool operator!(const TStruktura& obiekt) {
	if (size(obiekt.imie) > 5) {
		return true;
	}
	else {
		return false;
	}
}

//Zadanie 5
ostream& operator<<(ostream& s, const TOsoba& obiekt) {
	s << obiekt.imie << " - " << obiekt.wiek << " lat" << endl;
	return s;
}