#include <iostream>
using namespace std;

void verificarContrasena() {
	string contrasena;
	bool tieneNumero = false;
	
	do {
		cout << "Ingrese una contraseña: ";
		cin >> contrasena;
		
		for (int i = 0; i < contrasena.length(); i++) {
			if (contrasena[i] >= '0' && contrasena[i] <= '9') {
				tieneNumero = true;
			}
		}
		
		if (contrasena.length() > 8 && tieneNumero) {
			cout << "La contraseña es segura." << endl;
		} else {
			cout << "La contraseña no es segura." << endl;
		}
		
	} while (false);
}

int main() {
	verificarContrasena();
	return 0;
}
