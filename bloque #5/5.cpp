#include <iostream>
using namespace std;

void clasificarPaciente() {
	float peso, altura, imc;
	char continuar;
	
	do {
		cout << "Ingrese el peso (kg): ";
		cin >> peso;
		
		cout << "Ingrese la altura (m): ";
		cin >> altura;
		
		imc = peso / (altura * altura);
		
		cout << "IMC: " << imc << endl;
		
		if (imc >= 25 && imc < 30) {
			cout << "Clasificacion: Sobrepeso" << endl;
		} else {
			cout << "No esta en rango de Sobrepeso" << endl;
		}
		
		cout << "¿Desea evaluar otro paciente? (s/n): ";
		cin >> continuar;
		
	} while (continuar == 's' || continuar == 'S');
}

int main() {
	clasificarPaciente();
	return 0;
}
