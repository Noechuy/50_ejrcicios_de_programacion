#include <iostream>
using namespace std;

void verificarCaracter() {
	char letra;
	
	do {
		cout << "Ingrese un caracter: ";
		cin >> letra;
		
		if (letra != 'a' && letra != 'e' && letra != 'i' && letra != 'o' && letra != 'u') {
			cout << "El caracter no es una vocal minuscula." << endl;
		} else {
			cout << "El caracter si es una vocal minuscula." << endl;
		}
		
	} while (false);
}

int main() {
	verificarCaracter();
	return 0;
}
