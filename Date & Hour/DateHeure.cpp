#include <iostream>
#include "DateHeure.h"

DateHeure::DateHeure(int j, int m, int a, int h, int mi, int s) :Heure(h, mi, s)
{
	if (j < 1 || j>31)
		j = 1;
	if (m < 1 || m>12)
		m = 1;
	if (a < 0)
		a = 2000;
	this->jour = j;
	this->mois = m;
	this->annee = a;
}

void DateHeure::afficher()const {
	cout << "Le jour est:" << this->jour << "/" << this->mois << "/" << this->annee << endl;
	Heure::afficher();
	cout << endl;
}

bool DateHeure::operator>(const DateHeure& dateh) const
{
	if (this->annee != dateh.annee)
		return this->annee > dateh.annee;
	if (this->mois != dateh.mois)
		return this->mois > dateh.mois;
	if (this->jour != dateh.jour)
		return this->jour > dateh.jour;
    Heure::operator>(dateh);
}