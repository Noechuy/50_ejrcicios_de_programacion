#include <iostream> // Librería para entrada y salida
#include <string>   // Librería para usar strings
using namespace std; // Evita escribir std:: en cada línea

void filtrarBusqueda() { // Función void (no retorna valor)
	string titulo, palabraClave; // Variables para el título y la palabra clave
	int anio; // Variable para el año de publicación
	char continuar; // Variable para controlar el ciclo
	
	do { // Inicio del ciclo do while (se ejecuta al menos una vez)
		cout << "Ingrese el titulo: "; // Mensaje para pedir el título
		cin.ignore(); // Limpia el buffer de entrada
		getline(cin, titulo); // Lee el título completo (con espacios)
		
		cout << "Ingrese la palabra clave: "; // Mensaje para pedir la palabra clave
		getline(cin, palabraClave); // Lee la palabra clave
		
		cout << "Ingrese el año de publicacion: "; // Mensaje para pedir el año
		cin >> anio; // Lee el año ingresado
		
		if (titulo == palabraClave && anio > 2020) { // Verifica si ambas condiciones se cumplen
			cout << "Resultado VALIDO" << endl; // Muestra que cumple con el filtro
		} else { // Si no se cumplen las condiciones
			cout << "Resultado NO VALIDO" << endl; // Muestra que no cumple
		}
		
		cout << "¿Desea evaluar otra busqueda? (s/n): "; // Pregunta si desea repetir
		cin >> continuar; // Lee la respuesta del usuario
		
	} while (continuar == 's' || continuar == 'S'); // Condición para repetir el ciclo
}

int main() { // Función principal del programa
	filtrarBusqueda(); // Llama a la función
	return 0; // Indica que el programa terminó correctamente
}
