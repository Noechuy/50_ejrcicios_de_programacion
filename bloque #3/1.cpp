#include <iostream>
using namespace std;

void verificarLogin() {
	string usuario, clave;
	
	do {
		cout << "Ingrese el usuario: ";
		cin >> usuario;
		
		cout << "Ingrese la clave: ";
		cin >> clave;
		
		if (usuario == "admin" && clave == "1234") {
			cout << "Inicio de sesion exitoso." << endl;
		} else {
			cout << "Usuario o clave incorrectos." << endl;
		}
		
	} while (false);
}

int main() {
	verificarLogin();
	return 0;
}
