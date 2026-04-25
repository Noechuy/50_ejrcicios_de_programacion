#include <iostream>
using namespace std;

// Función para validar el movimiento
void validarMovimiento() {
	int fila, columna;
	int filasTablero = 8, columnasTablero = 8; // tablero 8x8
	int casillaOcupada;
	char repetir;
	
	do {
		cout << "Ingrese la fila destino (0-7): ";
		cin >> fila;
		
		cout << "Ingrese la columna destino (0-7): ";
		cin >> columna;
		
		cout << "¿La casilla está ocupada? (1=Si, 0=No): ";
		cin >> casillaOcupada;
		
		// Validaciones
		if (fila >= 0 && fila < filasTablero &&
			columna >= 0 && columna < columnasTablero &&
			casillaOcupada == 0) {
			
			cout << "Movimiento VALIDO\n";
		} else {
			cout << "Movimiento NO valido\n";
		}
		
		cout << "¿Desea validar otro movimiento? (s/n): ";
		cin >> repetir;
		
	} while (repetir == 's' || repetir == 'S');
}

int main() {
	validarMovimiento();
	return 0;
}
