#include <iostream>
using namespace std;

// Función void para calcular si el envío es gratuito
void calcularEnvioGratis(float pedido, float distancia) {
	if (pedido > 50 && distancia < 5) {
		cout << "El envio es gratuito." << endl;
	} else {
		cout << "El envio no es gratuito." << endl;
	}
}

int main() {
	float pedido, distancia;
	char repetir;
	
	do {
		cout << "Ingrese el monto del pedido: $";
		cin >> pedido;
		
		cout << "Ingrese la distancia en km: ";
		cin >> distancia;
		
		calcularEnvioGratis(pedido, distancia);
		
		cout << "¿Desea evaluar otro envio? (s/n): ";
		cin >> repetir;
		
	} while (repetir == 's' || repetir == 'S');
	
	return 0;
}

