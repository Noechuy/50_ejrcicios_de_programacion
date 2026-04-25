#include <iostream>
using namespace std;

void verificarAtleta() {
	float estatura, peso;
	
	do {
		cout << "Ingrese la estatura del atleta en metros: ";
		cin >> estatura;
		
		cout << "Ingrese el peso del atleta en kilogramos: ";
		cin >> peso;
		
		if (estatura > 1.80 && peso < 90) {
			cout << "El atleta es apto." << endl;
		} else {
			cout << "El atleta no es apto." << endl;
		}
		
	} while (false);
}

int main() {
	verificarAtleta();
	return 0;
}
