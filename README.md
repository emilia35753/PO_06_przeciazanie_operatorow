# Przeciążanie operatorów w C++ / Operator Overloading in C++
 
> 🇵🇱 [Polski] | 🇬🇧 [English] (below)
 
---
 
## 🇵🇱 Opis
 
Projekt z przedmiotu **Programowanie obiektowe** poświęcony przeciążaniu operatorów w C++ — zarówno jako metod składowych klasy, jak i funkcji zaprzyjaźnionych. Projekt podzielony jest na trzy pliki.
 
### Struktura projektu
 
```
├── header_PO_06_emilia_lupa.h                     # deklaracje klas
├── source_PO_06_emilia_lupa.cpp                   # implementacja operatorów
└── main_PO_06_emilia_lupa.cpp                     # funkcja główna
```
 
### Co robi program
 
Program zawiera pięć niezależnych zadań:
 
- **`Class1`** – przeciążenie operatora `+` jako metody składowej klasy; dodawanie dwóch obiektów o polach `x` i `y`
- **`Class2`** – przeciążenie operatora `+` jako funkcji zaprzyjaźnionej; analogiczne działanie przy prywatnych polach
- **`Punkt2D`** – przeciążenie operatorów strumieniowych `<<` i `>>` umożliwiające wypisywanie i wczytywanie punktu bezpośrednio przez `cout` / `cin`
- **`TStruktura`** – przeciążenie operatora `!` zwracającego `true`, jeśli imię w strukturze ma więcej niż 5 znaków; użycie w filtrowaniu tablicy
- **`TOsoba`** – przeciążenie operatora `<<` dla klasy z prywatnymi polami, umożliwiające wypisanie listy osób w pętli
### Technologie
 
- C++
- Kompilacja: g++ / dowolny kompilator C++
### Uruchomienie
 
```bash
g++ main_PO_06_emilia_lupa.cpp source_PO_06_emilia_lupa.cpp -o program
./program
```
 
---
 
## 🇬🇧 Description
 
A coursework project for **Object-Oriented Programming** focused on operator overloading in C++ — both as member functions and as friend functions. The project is split across three files.
 
### Project structure
 
```
├── header_PO_06_emilia_lupa.h                     # class declarations
├── source_PO_06_emilia_lupa.cpp                   # operator implementations
└── main_PO_06_emilia_lupa.cpp                     # main function
```
 
### What the program does
 
The program covers five independent tasks:
 
- **`Class1`** – overloading the `+` operator as a member function; adds two objects with `x` and `y` fields
- **`Class2`** – overloading the `+` operator as a friend function; same behaviour with private fields
- **`Punkt2D`** – overloading the stream operators `<<` and `>>` to allow printing and reading a point directly via `cout` / `cin`
- **`TStruktura`** – overloading the `!` operator to return `true` if the name stored in the struct is longer than 5 characters; used to filter an array
- **`TOsoba`** – overloading `<<` for a class with private fields, enabling a list of people to be printed in a loop
### Technologies
 
- C++
- Build: g++ / any C++ compiler
### How to run
 
```bash
g++ main_PO_06_emilia_lupa.cpp source_PO_06_emilia_lupa.cpp -o program
./program
```
 
---
 
*Projekt studencki / Student project*
