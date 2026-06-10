#pragma once
#include <iostream>
using namespace std;

//Zadanie 1
class Class1 {
public:
	int x, y;
	Class1(int xx, int yy) : x(xx), y(yy) {}
	Class1() = default;

	Class1 operator+(const Class1& obiekt)
	{
		Class1 wynik(x + obiekt.x, y + obiekt.y);
		return wynik; // lub return Class1(x + obiekt.x, y + obiekt.y);
		
	}
};

//Zadanie 2
class Class2 {
private:
	int x, y;
public:
	Class2(int xx, int yy) : x(xx), y(yy) {}
	Class2() = default;
	int wypisz_x() { return x; }
	int wypisz_y() { return y; }
	friend Class2 operator+(const Class2& obiekt1, const Class2& obiekt2);

};

Class2 operator+(const Class2& obiekt1, const Class2& obiekt2);

//Zadanie 3
class Punkt2D {
private:
	int x, y;
public:
	Punkt2D(int xx, int yy) : x(xx), y(yy) {}
	friend ostream& operator<<(ostream& s, Punkt2D& obiekt);
	friend istream& operator>>(istream& s, Punkt2D& obiekt); //gdyby sie dalo Punkt2D bez & wartosci obiektu by sie nie zmienily globalnie, tylko na chwile
};

ostream& operator<<(ostream& s, Punkt2D& obiekt);
istream& operator>>(istream& s, Punkt2D& obiekt);

//Zadanie 4
struct TStruktura {
	string imie;
	TStruktura(string s) : imie(s) {}
	friend bool operator!(const TStruktura& obiekt);
};

bool operator!(const TStruktura& obiekt);

//Zadanie 5
class TOsoba {
private:
	string imie;
	int wiek;
public:
	TOsoba(string i, int w) : imie(i), wiek(w) {}
	friend ostream& operator<<(ostream& s, const TOsoba& obiekt);
};

ostream& operator<<(ostream& s, const TOsoba& obiekt);