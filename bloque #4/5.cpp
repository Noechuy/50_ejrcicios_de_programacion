#include <iostream>
using namespace std;

void verificarIntervalo() {
	int numero;
	
	do {
		cout << "Ingrese un numero: ";
		cin >> numero;
		
		if ((numero >= 1 && numero <= 10) || (numero >= 90 && numero <= 100)) {
			cout << "El numero esta dentro del primer intervalo [1-10] o del segundo intervalo [90-100]." << endl;
		} else {
			cout << "El numero no pertenece a ninguno de los dos intervalos." << endl;
		}
		
	} while (false);
}

int main() {
	verificarIntervalo();
	return 0;
}
