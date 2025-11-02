#include "Heure.h"
#include <iostream>
#include "DateHeure.h"
using namespace std;

Heure::Heure(int h, int m, int s):heure(h), minute(m), seconde(s)
{
	if ((this->heure <= 0 && this->heure > 23) || (this->minute > 60 && this->minute <= 0) || (this->seconde > 60 && this->seconde <= 0)) {
		this->heure = 0;
		this->minute = 0;
		this->seconde = 0;
	}
		

}



void Heure::afficher() const
{
	cout << this->heure << "h: " << this->minute << "m: " << this->seconde <<"s. "<<endl;


}

bool Heure::operator>(const Heure& h)
{
	if (this->heure > h.heure) {
		cout << "L'heure courante est superieure" << endl;
		return true ;
	}
	else if (this->heure == h.heure && this->minute > h.minute) {
		cout << "L'heure courante est superieure" << endl;
		return true;
	}
	else if (this->heure == h.heure && this->minute == h.minute && this->seconde > h.seconde) {
		cout << "L'heure courante est superieure" << endl;
		return true;
	}
	else {
		cout << "L'heure courante n est pas superieure" << endl;
		return false;
	}
}

