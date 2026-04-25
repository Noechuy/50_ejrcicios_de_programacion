#include <iostream>
using namespace std;

void verificarCalificacion() {
	int calificacion;
	
	do {
		cout << "Ingrese la calificacion: ";
		cin >> calificacion;
		
		if (calificacion >= 6 && calificacion <= 10) {
			cout << "La calificacion es valida para aprobar." << endl;
		} else {
			cout << "La calificacion no es valida para aprobar." << endl;
		}
		
	} while (false);
}

int main() {
	verificarCalificacion();
	return 0;
}

