// Date & Hour.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Heure.h"
#include "DateHeure.h"
int main()
{
    Heure h1(11, 35, 40);
    Heure h2(21, 55, 40);
    DateHeure d1(03, 05, 2015, 13, 15, 45);
	DateHeure d2(03, 05, 2015, 9, 30, 15);
    d1.afficher();
    d2.afficher();
    h1.afficher();
    h2.afficher();
	cout << "h1>h2 ?" << (h1 > h2 ? "oui" : "non")<<endl;
	cout<<"d2 > d1 ?"<<(d2 > d1 ? "oui" : "non")<<endl;
}
