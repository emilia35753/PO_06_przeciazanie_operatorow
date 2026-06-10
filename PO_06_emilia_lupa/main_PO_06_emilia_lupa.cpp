#include "header_PO_06_emilia_lupa.h"

int main() {
	//Zadanie 1
	/*
	Class1 zbior1(7, 8), zbior2(3, 4), zbior3;
	zbior3 = zbior1 + zbior2;
	cout << "Zad 1:\nx= " << zbior3.x << "\ny= " << zbior3.y << endl;
	*/

	//Zadanie 2
	/*
	Class2 zbior4(7, 8), zbior5(3, 4), zbior6;
	zbior6 = zbior4 + zbior5;
	cout << "\nZad 2:\nx= " << zbior6.wypisz_x() << "\ny= " << zbior6.wypisz_y() << endl; //lub gdyby x,y byly publiczne to 	cout << "Zad 2:\nx= " << zbior6.x << "\ny= " << zbior6.y << endl;
	*/

	//Zadanie 3
	/*
	Punkt2D punkt1(5, 6);
	//Nie da sie wypisac punktow za pomoca punkt1.x i punkt1.y bo x,y to skladniki prywatne
	cout << "\nZad 3:\n" << punkt1;
	cin >> punkt1;
	cout << "Po zmianie danych:\n" << punkt1;
	*/

	//Zadanie 4
	/*
	TStruktura tablica[] = { {"Basia"}, {"Karolina"}, {"Antoni"}, {"Ania"}, {"Adam"}, {"Stanislaw"} };
	cout << "\nZad 4: \nImiona dluzsze niz 5:\n";
	for (int i = 0; i < 6; i++) {
		if (!tablica[i]) {
			cout << tablica[i].imie << endl;
		}
	}
	*/

	//Zadanie 5
	/*TOsoba tab[] = {{"Marlena", 5}, {"Antonina", 7}, {"Marcel", 12}, {"Aleksandra", 3}, {"Milosz", 15}};
	cout << "\nZad 5: \n";
	for (int i = 0; i < 5; i++) {
		cout << tab[i];
	}
	*/

	return 0;
}