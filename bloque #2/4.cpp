#include <iostream>
using namespace std;

void verificarNumero() {
	int numero;
	
	do {
		cout << "Ingrese un numero: ";
		cin >> numero;
		
		if (numero > 0 && numero % 2 != 0) {
			cout << "El numero es mayor a cero y no es par." << endl;
		} else {
			cout << "El numero no cumple la condicion." << endl;
		}
		
	} while (false);
}

int main() {
	verificarNumero();
	return 0;
}

