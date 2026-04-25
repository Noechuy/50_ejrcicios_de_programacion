#include <iostream>
using namespace std;

void verificarNivel() {
	int puntos;
	string vidaExtra;
	
	do {
		cout << "Ingrese la cantidad de puntos: ";
		cin >> puntos;
		
		cout << "Ha gastado su vida extra? (si/no): ";
		cin >> vidaExtra;
		
		if (puntos > 1000 && vidaExtra == "no") {
			cout << "El jugador sube de nivel." << endl;
		} else {
			cout << "El jugador no sube de nivel." << endl;
		}
		
	} while (false);
}

int main() {
	verificarNivel();
	return 0;
}	

