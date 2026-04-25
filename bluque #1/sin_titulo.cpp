#include <iostream>
using namespace std;

int main() {
	int numero;
	
	do {
		cout << "Ingrese un numero: ";
		cin >> numero;
		
		if (numero % 2 != 0 && numero > 0) {
			cout << "El numero es impar y ademas es positivo." << endl;
		} else {
			cout << "El numero no cumple ambas condiciones." << endl;
		}
		
	} while (false);
	
	return 0;
}
