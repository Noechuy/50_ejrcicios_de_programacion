#include <iostream>
using namespace std;

// Función void para validar la venta
void validarVenta(int edad, bool identificacion) {
	if (edad >= 18 && identificacion == true) {
		cout << "Venta permitida: el cliente es mayor de edad y presento identificacion." << endl;
	} else {
		cout << "Venta no permitida: el cliente debe ser mayor de edad y presentar identificacion." << endl;
	}
}

int main() {
	int edad;
	int id;
	
	cout << "Ingrese la edad del cliente: ";
	cin >> edad;
	
	cout << "¿Presenta identificacion? (1 = Si, 0 = No): ";
	cin >> id;
	
	validarVenta(edad, id);
	
	return 0;
}
