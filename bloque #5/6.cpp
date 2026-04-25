#include <iostream>
using namespace std;

// Función void
void verificarServidor() {
	int encendido, espacio, internet;
	char repetir;
	
	do {
		cout << "¿El servidor está encendido? (1=Si, 0=No): ";
		cin >> encendido;
		
		cout << "¿Tiene espacio en disco? (1=Si, 0=No): ";
		cin >> espacio;
		
		cout << "¿Tiene conexion a internet? (1=Si, 0=No): ";
		cin >> internet;
		
		if (encendido == 1 && espacio == 1 && internet == 1) {
			cout << "El servidor PUEDE recibir trafico\n";
		} else {
			cout << "El servidor NO puede recibir trafico\n";
		}
		
		cout << "¿Desea verificar otro servidor? (s/n): ";
		cin >> repetir;
		
	} while (repetir == 's' || repetir == 'S');
}

int main() {
	verificarServidor();
	return 0;
}

