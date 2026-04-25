#include <iostream>
using namespace std;

// Función void para evaluar si el estudiante se gradúa
void evaluarGraduacion(bool materiasAprobadas, bool servicioSocial) {
	if (materiasAprobadas == true && servicioSocial == true) {
		cout << "El estudiante si se gradua." << endl;
	} else {
		cout << "El estudiante no se puede graduar." << endl;
	}
}

int main() {
	int materias, servicio;
	char repetir;
	
	do {
		cout << "¿Tiene todas las materias aprobadas? (1 = Si, 0 = No): ";
		cin >> materias;
		
		cout << "¿Realizo el servicio social? (1 = Si, 0 = No): ";
		cin >> servicio;
		
		evaluarGraduacion(materias, servicio);
		
		cout << "¿Desea evaluar otro estudiante? (s/n): ";
		cin >> repetir;
		
	} while (repetir == 's' || repetir == 'S');
	
	return 0;
}
