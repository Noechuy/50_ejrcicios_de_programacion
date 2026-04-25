#include <iostream>
using namespace std;

void verificarLetra() {
	char letra;
	
	do {
		cout << "Ingrese una letra: ";
		cin >> letra;
		
		if (letra >= 'a' && letra <= 'z') {
			cout << "La letra esta en el rango alfabetico de las minusculas." << endl;
		} else {
			cout << "La letra no esta en el rango alfabetico de las minusculas." << endl;
		}
		
	} while (false);
}

int main() {
	verificarLetra();
	return 0;
}

