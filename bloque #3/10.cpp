#include <iostream>
using namespace std;

void verificarMaquinaria() {
	string combustible, freno;
	
	do {
		cout << "El combustible esta lleno? (si/no): ";
		cin >> combustible;
		
		cout << "El freno de emergencia esta desactivado? (si/no): ";
		cin >> freno;
		
		if (combustible == "si" && freno == "si") {
			cout << "La maquinaria puede arrancar." << endl;
		} else {
			cout << "La maquinaria no puede arrancar." << endl;
		}
		
	} while (false);
}

int main() {
	verificarMaquinaria();
	return 0;
}
