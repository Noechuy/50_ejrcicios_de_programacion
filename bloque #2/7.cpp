#include <iostream>
using namespace std;

void verificarDia() {
	int dia;
	
	do {
		cout << "Ingrese un numero de dia (1 a 7): ";
		cin >> dia;
		
		if (dia == 6 || dia == 7) {
			cout << "El dia corresponde a un fin de semana." << endl;
		} else {
			cout << "El dia no corresponde a un fin de semana." << endl;
		}
		
	} while (false);
}

int main() {
	verificarDia();
	return 0;
}

