#include <iostream>
using namespace std;

// Función void para activar la alarma
void activarAlarma(bool humo, float temperatura) {
	if (humo == true || temperatura > 80) {
		cout << "¡Alarma activada! Hay peligro detectado." << endl;
	} else {
		cout << "Todo esta normal. No se activa la alarma." << endl;
	}
}

int main() {
	int sensorHumo;
	float temperatura;
	char repetir;
	
	do {
		cout << "¿El sensor de humo detecta peligro? (1 = Si, 0 = No): ";
		cin >> sensorHumo;
		
		cout << "Ingrese la temperatura actual: ";
		cin >> temperatura;
		
		activarAlarma(sensorHumo, temperatura);
		
		cout << "¿Desea verificar otra vez? (s/n): ";
		cin >> repetir;
		
	} while (repetir == 's' || repetir == 'S');
	
	return 0;
}
