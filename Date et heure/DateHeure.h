#pragma once
#include "Heure.h"
class DateHeure :public Heure
{
	int jour;
	int mois;
	int annee;
public:
	DateHeure(int j , int m , int a, int h , int min , int s );
	void afficher() const;
	bool operator>(const DateHeure& dh);

};

