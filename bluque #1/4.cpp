#include <iostream>
using namespace std;

int main() {
	char letra;
	
	do {
		cout << "Ingrese un caracter: ";
		cin >> letra;
		
		if (letra == 'z' || letra == 'x') {
			cout << "El caracter ingresado es la letra z o la letra x." << endl;
		} else {
			cout << "El caracter no es ni z ni x." << endl;
		}
		
	} while (false);
	
	return 0;
}
