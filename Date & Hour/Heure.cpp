#include "Heure.h"

Heure::Heure(int h, int m, int s)
{
	if (h > 23 || h < 0)
		h = 0;
	if (m > 59 || m < 0)
		m = 0;
	if (s > 59 || s < 0)
		s = 0;
	this->heure = h;
	this->minute = m;
	this->seconde = s;
}




void Heure::afficher() const
{
	cout << "L'heure est:" << this->heure <<"h:" << this->minute << "m:" << this->seconde<<"s" << endl;
}

bool Heure::operator>(const Heure& h) const //fix it
{
	if (this->heure != h.heure)
		return this->heure > h.heure;
	if (this->minute != h.minute)
		return this->minute > h.minute;
	if (this->seconde != h.seconde)
		return this->seconde > h.seconde;
}


