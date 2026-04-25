#include <iostream>
using namespace std;

int main() {
	int numero;
	
	do {
		cout << "Ingrese un numero: ";
		cin >> numero;
		
		if (numero % 2 == 0 && numero > 500) {
			cout << "El numero es par y mayor a 500." << endl;
		} else {
			cout << "El numero no cumple ambas condiciones." << endl;
		}
		
	} while (false);
	
	return 0;
}

