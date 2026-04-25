#include <iostream>
using namespace std;

int main() {
	int numero;
	
	do {
		cout << "Ingrese un numero: ";
		cin >> numero;
		
		if (numero % 2 == 0 && numero % 7 == 0) {
			cout << "El numero es divisible por 2 y tambien por 7." << endl;
		} else {
			cout << "El numero no es divisible por 2 y por 7 al mismo tiempo." << endl;
		}
		
	} while (false);
	
	return 0;
}
