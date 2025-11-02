
#include "Heure.h"
#include "DateHeure.h"
#include <iostream>
using namespace std;

int main()
{
	Heure h1(10, 30, 45);
	DateHeure dh1(26, 4, 2004, 10, 30, 45);
	DateHeure dh2(27, 10, 2008, 3, 30, 00);
	DateHeure dh3(26, 4, 2004, 11, 30, 25);
	dh1.afficher();
	dh2.afficher();
	dh3.afficher();
	cout << "dh1>dh3 ? " << endl;
	if (dh1 > dh3) {
		dh1.afficher();
		//cout <<" est plus tard que:  \n" ;
		dh3.afficher();
	}
	else {
		dh1.afficher();
		//cout << " n est pas plus tard que:  \n";
		dh3.afficher();
	}
}

