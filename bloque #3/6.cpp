#include <iostream>
using namespace std;

void verificarHora() {
	int hora;
	
	do {
		cout << "Ingrese una hora (0 a 23): ";
		cin >> hora;
		
		if (hora >= 0 && hora <= 23) {
			cout << "La hora ingresada es una hora valida del dia." << endl;
		} else {
			cout << "La hora ingresada no es valida." << endl;
		}
		
	} while (false);
}

int main() {
	verificarHora();
	return 0;
}
