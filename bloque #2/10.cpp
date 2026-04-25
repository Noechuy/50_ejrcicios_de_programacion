#include <iostream>
using namespace std;

void verificarNumero() {
	int numero;
	
	do {
		cout << "Ingrese un numero: ";
		cin >> numero;
		
		if (numero % 4 == 0 && numero % 10 != 0) {
			cout << "El numero es divisible por 4 pero no es divisible por 10." << endl;
		} else {
			cout << "El numero no cumple la condicion." << endl;
		}
		
	} while (false);
}

int main() {
	verificarNumero();
	return 0;
}
