#include <iostream>
using namespace std;

int main() {
	int edad;
	
	do {
		cout << "Ingrese la edad de la persona: ";
		cin >> edad;
		
		if (edad < 10 || edad > 60) {
			cout << "La persona califica para el descuento." << endl;
		} else {
			cout << "La persona no califica para el descuento." << endl;
		}
		
	} while (false);
	
	return 0;
}
