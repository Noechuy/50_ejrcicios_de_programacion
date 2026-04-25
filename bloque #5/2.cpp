#include <iostream>
#include <cmath>
using namespace std;

// Función void para verificar si el punto está dentro del círculo
void verificarPunto(float x, float y, float r) {
	float distancia;
	
	distancia = sqrt((x * x) + (y * y));
	
	if (distancia <= r) {
		cout << "El punto (" << x << ", " << y << ") esta dentro del circulo." << endl;
	} else {
		cout << "El punto (" << x << ", " << y << ") esta fuera del circulo." << endl;
	}
}

int main() {
	float x, y, r;
	char repetir;
	
	do {
		cout << "Ingrese la coordenada x: ";
		cin >> x;
		
		cout << "Ingrese la coordenada y: ";
		cin >> y;
		
		cout << "Ingrese el radio del circulo: ";
		cin >> r;
		
		verificarPunto(x, y, r);
		
		cout << "¿Desea verificar otro punto? (s/n): ";
		cin >> repetir;
		
	} while (repetir == 's' || repetir == 'S');
	
	return 0;
}
