#include <iostream>
using namespace std;

void verificarSuscripcion() {
	char pagoAlDia, pruebaGratis, continuar;
	
	do {
		cout << "¿El pago está al día? (s/n): ";
		cin >> pagoAlDia;
		
		cout << "¿Está en periodo de prueba gratuito? (s/n): ";
		cin >> pruebaGratis;
		
		if (pagoAlDia == 's' || pagoAlDia == 'S' || 
			pruebaGratis == 's' || pruebaGratis == 'S') {
			cout << "Suscripcion ACTIVA" << endl;
		} else {
			cout << "Suscripcion INACTIVA" << endl;
		}
		
		cout << "¿Desea verificar otra suscripcion? (s/n): ";
		cin >> continuar;
		
	} while (continuar == 's' || continuar == 'S');
}

int main() {
	verificarSuscripcion();
	return 0;
}
