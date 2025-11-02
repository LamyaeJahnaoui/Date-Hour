#pragma once
#include "Heure.h"
class DateHeure :
    public Heure
{
private:   //DateHeure n'accede pas directement aux membres de Heure ,elle utilise les methodes publiques de Heure
    int jour;
    int mois;
    int annee;
public:
    DateHeure(int j, int mois, int a, int h, int m, int s);
    void afficher()const;
    bool operator >(const DateHeure& dateh)const;
};