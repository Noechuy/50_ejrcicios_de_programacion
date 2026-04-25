#include <iostream>
using namespace std;

void verificarEntrada() {
	string invitacion, vip;
	
	do {
		cout << "Tiene invitacion fisica? (si/no): ";
		cin >> invitacion;
		
		cout << "Esta en la lista VIP? (si/no): ";
		cin >> vip;
		
		if (invitacion == "si" || vip == "si") {
			cout << "La persona puede entrar a la fiesta." << endl;
		} else {
			cout << "La persona no puede entrar a la fiesta." << endl;
		}
		
	} while (false);
}

int main() {
	verificarEntrada();
	return 0;
}
