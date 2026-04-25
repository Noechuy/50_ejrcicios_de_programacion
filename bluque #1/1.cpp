#include <iostream>
using namespace std;

int main() {
	int numero;
	
	do {
		cout << "Ingrese un numero: ";
		cin >> numero;
		
		if (numero >= 50 && numero <= 100) {
			cout << "El numero esta entre 50 y 100 inclusive." << endl;
		} else {
			cout << "El numero NO esta entre 50 y 100 inclusive." << endl;
		}
		
	} while (false);
	
	return 0;
}

