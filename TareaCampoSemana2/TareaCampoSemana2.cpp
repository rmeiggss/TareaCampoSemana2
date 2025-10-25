// TareaCampoSemana2.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include "TareaCampoSemana2.h"

/*
* Programa de seleccion multiple que permite seleccionar opciones para los casos 1 y 2.
* Opcion 1: Leer los precios de N Productos y calcular el promedio de precios. El usuario debe ingresar la cantidad de productos a ingresar.
* Opcion 2: Funcion que convierte de celsius a fahrenheit, el usuario debe ingresar la temperatura en celsius.
* Opcion 0: Salir del programa.
*/

int main()
{
  
	std::cout << "Selecciona una opcion:\n";

	do
	{
		std::cout << "1. Calculador de promedio de precios\n";
		std::cout << "2. Conversor de celsius a Farenheid.\n";
		std::cout << "0. Salir del programa.\n";

		int opcion;
		std::cin >> opcion;
		if (opcion == 1) {
			std::cout << "Cantidad de productos a ingresar: ";
			int n;
			std::cin >> n;
			double totalPrecio = 0.0;
			// Recorrer los productos
			for (int i = 0; i < n; ++i) {
				std::cout << "Ingrese el precio del producto " << (i + 1) << ": ";
				double precio;
				std::cin >> precio;
				totalPrecio += precio;
			}
			// Calcular el promedio
			double promedio = totalPrecio / n;
			std::cout << "El promedio de precios es: " << promedio << "\n";
		}
		else if (opcion == 2) {
			std::cout << "Ingrese la temperatura en Celsius: ";
			double celsius;
			std::cin >> celsius;

			CalcularCelsiusAFarenheid(celsius);
			
		}
		else if (opcion == 0)
		{
			break;
		}
		else {
			std::cout << "Opcion invalida. Intente de nuevo.\n";
		}

	} while (true);

	std::cout << "Programa finalizado.\n";
}

void CalcularCelsiusAFarenheid(double celsius) {
	// Convertir a Fahrenheit
	double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
	std::cout << "La temperatura en Fahrenheit es: " << fahrenheit << "\n";
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
