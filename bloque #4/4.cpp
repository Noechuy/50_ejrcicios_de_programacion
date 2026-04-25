#include <iostream>
using namespace std;

// Función void para determinar si entra al equipo
void validarAspirante(int edad, float estatura) {
	if (edad >= 18 && edad <= 25 && estatura >= 1.75) {
		cout << "El aspirante entra al equipo." << endl;
	} else {
		cout << "El aspirante no cumple con los requisitos para entrar al equipo." << endl;
	}
}

int main() {
	int edad;
	float estatura;
	char repetir;
	
	do {
		cout << "Ingrese la edad del aspirante: ";
		cin >> edad;
		
		cout << "Ingrese la estatura del aspirante (en metros): ";
		cin >> estatura;
		
		validarAspirante(edad, estatura);
		
		cout << "¿Desea evaluar otro aspirante? (s/n): ";
		cin >> repetir;
		
	} while (repetir == 's' || repetir == 'S');
	
	return 0;
}
