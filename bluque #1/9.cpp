#include <iostream>
using namespace std;

int main() {
	string usuario;
	int pin;
	
	do {
		cout << "Ingrese el nombre de usuario: ";
		cin >> usuario;
		
		cout << "Ingrese el PIN: ";
		cin >> pin;
		
		if (usuario == "estudiante" && pin == 2024) {
			cout << "Acceso permitido." << endl;
		} else {
			cout << "Acceso denegado." << endl;
		}
		
	} while (false);
	
	return 0;
}
