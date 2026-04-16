#include <iostream>
#include <windows.h>


int fibo (int value) 
{
	if (value == 1 || value == 2)
		return (value - 1);

	return fibo(value - 1) + fibo(value - 2);
}

int main() 
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	int value;
	std::cout << "Введите число: ";
	std::cin >> value;
	std::cout << "Числа Фибоначчи: ";

	for (int i = 1; i <= value; i++) 
	{
		std::cout << fibo (i) << ' ';
	}
	
	return 0;
}