#include <iostream>
using namespace std;

void verificarHabitacion() {
	string ventana, puerta, alarma;
	
	do {
		cout << "La ventana esta cerrada? (si/no): ";
		cin >> ventana;
		
		cout << "La puerta tiene llave? (si/no): ";
		cin >> puerta;
		
		cout << "La alarma esta conectada? (si/no): ";
		cin >> alarma;
		
		if (ventana == "si" && puerta == "si" && alarma == "si") {
			cout << "La habitacion esta segura." << endl;
		} else {
			cout << "La habitacion no esta segura." << endl;
		}
		
	} while (false);
}

int main() {
	verificarHabitacion();
	return 0;
}
