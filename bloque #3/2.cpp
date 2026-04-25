#include <iostream>
using namespace std;

void verificarBeca() {
	float promedio;
	string nivel;
	
	do {
		cout << "Ingrese el promedio del alumno: ";
		cin >> promedio;
		
		cout << "Ingrese el nivel socioeconomico (bajo, medio, alto): ";
		cin >> nivel;
		
		if (promedio > 9.5 && nivel == "bajo") {
			cout << "El alumno obtiene beca." << endl;
		} else {
			cout << "El alumno no obtiene beca." << endl;
		}
		
	} while (false);
}

int main() {
	verificarBeca();
	return 0;
}
