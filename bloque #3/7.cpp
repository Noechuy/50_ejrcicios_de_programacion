#include <iostream>
using namespace std;

void verificarOferta() {
	int articulos;
	float total;
	
	do {
		cout << "Ingrese la cantidad de articulos comprados: ";
		cin >> articulos;
		
		cout << "Ingrese el total de la compra: ";
		cin >> total;
		
		if (articulos > 5 || total > 100) {
			cout << "El cliente aplica para la oferta." << endl;
		} else {
			cout << "El cliente no aplica para la oferta." << endl;
		}
		
	} while (false);
}

int main() {
	verificarOferta();
	return 0;
}
