#include "tablero.h"

#include "iostream"

void tablero::crearTablero()
{
	for (int i = 0; i < 20; i++)
	{
		std::cout << "-";
	}

	std::cout << std::endl;


	for (int i = 0; i < 10; i++)
	{
		std::cout << "|";

		for (int j = 0; j < 18; j++)
		{
			std::cout << " ";
		}

		std::cout << "|" << std::endl;
	}
	for (int i = 0; i < 20; i++)
	{
		std::cout << "-";
	}
	std::cout << std::endl;
}