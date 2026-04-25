#include <iostream>
using namespace std;

void verificarBisiesto() {
	int anio;
	
	do {
		cout << "Ingrese un año: ";
		cin >> anio;
		
		if ((anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0)) {
			cout << "El año es bisiesto." << endl;
		} else {
			cout << "El año no es bisiesto." << endl;
		}
		
	} while (false);
}

int main() {
	verificarBisiesto();
	return 0;
}
