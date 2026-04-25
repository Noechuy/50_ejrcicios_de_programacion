#include <iostream>
using namespace std;

void verificarAnio() {
	int anio;
	
	do {
		cout << "Ingrese un año: ";
		cin >> anio;
		
		if (anio >= 2001 && anio <= 2100 && anio != 2021) {
			cout << "El año esta en el siglo XXI y no es 2021." << endl;
		} else {
			cout << "El año no cumple la condicion." << endl;
		}
		
	} while (false);
}

int main() {
	verificarAnio();
	return 0;
}
