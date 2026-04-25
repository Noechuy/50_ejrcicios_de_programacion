#include <iostream>
using namespace std;

// Función void para verificar el carácter
void verificarCaracter(char caracter) {
	if (caracter != ' ' && caracter != '.' && caracter != ',') {
		cout << "El caracter es valido, no es espacio ni signo de puntuacion." << endl;
	} else {
		cout << "El caracter no es valido." << endl;
	}
}

int main() {
	char caracter;
	char repetir;
	
	do {
		cout << "Ingrese un caracter: ";
		cin >> caracter;
		
		verificarCaracter(caracter);
		
		cout << "¿Desea verificar otro caracter? (s/n): ";
		cin >> repetir;
		
	} while (repetir == 's' || repetir == 'S');
	
	return 0;
}
