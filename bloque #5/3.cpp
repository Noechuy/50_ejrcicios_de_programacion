#include <iostream>
using namespace std;

void verificarDiscriminante() {
	double a, b, c;
	
	do {
		cout << "Ingrese a: ";
		cin >> a;
		
		cout << "Ingrese b: ";
		cin >> b;
		
		cout << "Ingrese c: ";
		cin >> c;
		
		double discriminante = (b * b) - (4 * a * c);
		
		if (discriminante >= 0) {
			cout << "La ecuacion tiene soluciones reales." << endl;
		} else {
			cout << "La ecuacion no tiene soluciones reales." << endl;
		}
		
	} while (false);
}

int main() {
	verificarDiscriminante();
	return 0;
}

