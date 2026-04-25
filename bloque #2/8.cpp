#include <iostream>
using namespace std;

void verificarNumero() {
	int numero;
	
	do {
		cout << "Ingrese un numero entero: ";
		cin >> numero;
		
		if ((numero >= 100 && numero <= 999) || (numero <= -100 && numero >= -999)) {
			cout << "El numero tiene exactamente tres digitos." << endl;
		} else {
			cout << "El numero no tiene exactamente tres digitos." << endl;
		}
		
	} while (false);
}

int main() {
	verificarNumero();
	return 0;
}
