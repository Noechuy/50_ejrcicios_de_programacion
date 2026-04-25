#include <iostream>
using namespace std;

void verificarNumero() {
	int numero;
	
	do {
		cout << "Ingrese un numero: ";
		cin >> numero;
		
		if (numero > 0 && numero % 2 == 0 && numero % 3 == 0) {
			cout << "El numero es positivo, par y ademas es multiplo de 3." << endl;
		} else {
			cout << "El numero no cumple todas las condiciones." << endl;
		}
		
	} while (false);
}

int main() {
	verificarNumero();
	return 0;
}
