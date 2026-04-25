#include <iostream>
using namespace std;

int main() {
	int numero;
	
	do {
		cout << "Ingrese un numero: ";
		cin >> numero;
		
		if (numero < 10 || numero > 20) {
			cout << "El numero se encuentra fuera del rango de 10 a 20." << endl;
		} else {
			cout << "El numero esta dentro del rango de 10 a 20." << endl;
		}
		
	} while (false);
	
	return 0;
}
