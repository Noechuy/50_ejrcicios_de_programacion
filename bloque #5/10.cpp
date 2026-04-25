#include <iostream>
using namespace std;

// Función para autorizar transacción
void autorizarTransaccion() {
	double saldo, monto;
	int pinIngresado, pinCorrecto = 1234;
	int tarjetaVencida; // 1 = sí, 0 = no
	char repetir;
	
	do {
		cout << "Ingrese su saldo actual: ";
		cin >> saldo;
		
		cout << "Ingrese el monto a retirar: ";
		cin >> monto;
		
		cout << "Ingrese su PIN: ";
		cin >> pinIngresado;
		
		cout << "¿La tarjeta está vencida? (1=Si, 0=No): ";
		cin >> tarjetaVencida;
		
		// Validaciones
		if (saldo >= monto && tarjetaVencida == 0 && pinIngresado == pinCorrecto) {
			cout << "Transaccion AUTORIZADA\n";
		} else {
			cout << "Transaccion RECHAZADA\n";
		}
		
		cout << "¿Desea realizar otra transaccion? (s/n): ";
		cin >> repetir;
		
	} while (repetir == 's' || repetir == 'S');
}

int main() {
	autorizarTransaccion();
	return 0;
}

