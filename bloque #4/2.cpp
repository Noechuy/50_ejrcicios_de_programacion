#include <iostream>
using namespace std;

// Función void para validar la fecha
void validarFecha(int dia, int mes) {
	if (mes >= 1 && mes <= 12 && dia >= 1 && dia <= 31) {
		cout << "La fecha es valida." << endl;
	} else {
		cout << "La fecha no es valida." << endl;
	}
}

int main() {
	int dia, mes;
	char repetir;
	
	do {
		cout << "Ingrese el dia: ";
		cin >> dia;
		
		cout << "Ingrese el mes: ";
		cin >> mes;
		
		validarFecha(dia, mes);
		
		cout << "¿Desea validar otra fecha? (s/n): ";
		cin >> repetir;
		
	} while (repetir == 's' || repetir == 'S');
	
	return 0;
}
