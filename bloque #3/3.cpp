#include <iostream>
using namespace std;

void verificarTriangulo() {
	float lado1, lado2, lado3;
	
	do {
		cout << "Ingrese el primer lado: ";
		cin >> lado1;
		
		cout << "Ingrese el segundo lado: ";
		cin >> lado2;
		
		cout << "Ingrese el tercer lado: ";
		cin >> lado3;
		
		if (lado1 == lado2 && lado2 == lado3) {
			cout << "Los lados corresponden a un triangulo equilatero." << endl;
		} else {
			cout << "Los lados no corresponden a un triangulo equilatero." << endl;
		}
		
	} while (false);
}

int main() {
	verificarTriangulo();
	return 0;
}

