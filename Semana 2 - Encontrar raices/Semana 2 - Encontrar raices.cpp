// Semana 2 - Encontrar raices.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;




int main()
{
	int a;
	int b;
	int c;



	bool control;

	do
	{
		cout << "Introduzca el valor del coeficiente a: ";
		cin >> a;
		control = false;
		if (cin.fail() || cin.peek() != '\n')
		{
			cout << "Introduzca un numero entero.";
			cin.clear();
			cin.ignore(INT_MAX, '\n');
			control = true;
		}
		else
		{
			break;
		}
	} while (control);

	do
	{
		cout << "Introduzca el valor del coeficiente b: ";
		cin >> b;
		control = false;
		if (cin.fail() || cin.peek() != '\n')
		{
			cout << "Introduzca un numero entero.";
			cin.clear();
			cin.ignore(INT_MAX, '\n');
			control = true;
		}
		else
		{
			break;
		}
	} while (control);

	do
	{
		cout << "Introduzca el valor del coeficiente c: ";
		cin >> c;
		control = false;
		if (cin.fail() || cin.peek() != '\n')
		{
			cout << "Introduzca un numero entero.";
			cin.clear();
			cin.ignore(INT_MAX, '\n');
			control = true;
		}
		else
		{
			break;
		}
	} while (control);

	int discriminante = (b * b) - (4 * a * c);

	if (discriminante < 0)
	{
		cout << "No tiene soluciones reales";
	}
	else if (discriminante == 0)
	{
		int singleResultado = ((-1) * b) / (2 * a);
		cout << "resultado: " << singleResultado;
	}
	else if (a == 0)
	{
		int resultadoLineal = ((-1) * c) / b;
		cout << "Resultado: " << resultadoLineal;
	}
	else if (a == 0 && b == 0)
	{
		cout << "El resultado es contradictorio.";
	}
	else
	{
		int resultado1 = ((-1) * b + sqrt(discriminante)) / (2 * a);
		int resultado2 = ((-1) * b - sqrt(discriminante)) / (2 * a);

		cout << "x_1: " << resultado1 << "\n";
		cout << "x_2: " << resultado2 << "\n";

	}








	




}


