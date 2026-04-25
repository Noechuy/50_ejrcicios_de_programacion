#include <iostream>
using namespace std;

int main() {
	int numero;
	
	do {
		cout << "Ingrese un numero: ";
		cin >> numero;
		
		if (numero % 3 == 0 || numero % 5 == 0) {
			cout << "El numero es multiplo de 3 o multiplo de 5." << endl;
		} else {
			cout << "El numero no es multiplo de 3 ni de 5." << endl;
		}
		
	} while (false);
	
	return 0;
}
