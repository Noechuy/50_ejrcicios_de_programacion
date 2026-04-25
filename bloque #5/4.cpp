#include <iostream>
#include <string>
using namespace std;

int main() {
	string correo;
	char repetir;
	
	do {
		cout << "Ingrese un correo electronico: ";
		cin >> correo;
		
		int posArroba = correo.find('@');
		int posPunto = correo.find('.', posArroba);
		
		if (posArroba != string::npos && posPunto != string::npos) {
			cout << "Correo valido." << endl;
		} else {
			cout << "Correo invalido." << endl;
		}
		
		cout << "¿Desea validar otro correo? (s/n): ";
		cin >> repetir;
		
	} while (repetir == 's' || repetir == 'S');
	
	return 0;
}

