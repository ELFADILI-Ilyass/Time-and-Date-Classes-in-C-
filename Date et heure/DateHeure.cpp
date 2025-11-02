#include "DateHeure.h"
#include <iostream>
#include "Heure.h"
using namespace std;

DateHeure::DateHeure(int j=1 , int m=1 , int a=1999, int h=0 , int min=0 , int s=0 ):Heure(h,min,s), jour(j), mois(m), annee(a)
{
}

void DateHeure::afficher() const {
	
	cout << this->jour << " / " << this->mois << " / " << this->annee << endl;
	Heure::afficher();
	cout << "***************" << endl;

}

bool DateHeure::operator>(const DateHeure& dh)
{

	if ((this->annee > dh.annee) || (this->annee == dh.annee && this->mois > dh.mois) || (this->annee == dh.annee && this->mois == dh.mois && this->jour > dh.jour))
		return true;
	else if (this->annee == dh.annee && this->mois == dh.mois && this->jour == dh.jour)
		return Heure::operator>(dh);

	
}
