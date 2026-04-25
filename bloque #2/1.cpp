#include <iostream>
using namespace std;

void verificarTemperatura() {
	int temperatura;
	
	do {
		cout << "Ingrese la temperatura ambiental: ";
		cin >> temperatura;
		
		if (temperatura >= 15 && temperatura <= 24) {
			cout << "La temperatura se considera templada." << endl;
		} else {
			cout << "La temperatura no se considera templada." << endl;
		}
		
	} while (false);
}

int main() {
	verificarTemperatura();
	return 0;
}
