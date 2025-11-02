#pragma once
using namespace std;
#include <iostream>
class Heure
{
private:
	int heure;
	int minute;
	int seconde;
public:
	Heure(int h, int m, int s);
	void afficher()const;
	bool operator >(const Heure& h)const;
};
