#include <iostream>
using namespace std;

void verificarPersonaje() {
	int vidas;
	string trampa;
	
	do {
		cout << "Ingrese la cantidad de vidas: ";
		cin >> vidas;
		
		cout << "Cayo en una trampa mortal? (si/no): ";
		cin >> trampa;
		
		if (vidas > 0 && trampa == "no") {
			cout << "El personaje sigue vivo." << endl;
		} else {
			cout << "El personaje no sigue vivo." << endl;
		}
		
	} while (false);
}

int main() {
	verificarPersonaje();
	return 0;
}
