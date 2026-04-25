#include <iostream>
using namespace std;

int main() {
	int numero;
	
	do {
		cout << "Ingrese un numero: ";
		cin >> numero;
		
		if (numero < 0 || numero == 0) {
			cout << "El numero es negativo o es exactamente cero." << endl;
		} else {
			cout << "El numero es positivo y diferente de cero." << endl;
		}
		
	} while (false);
	
	return 0;
}

