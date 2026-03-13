#include <iostream>
#include <Windows.h>
#include <string>


int main()
{
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);

	std:: string string{};
	std::cout << "Введите слово" << std::endl;
	std::cin >> string;
	std::cout << "Вы ввели:" << std::endl;
	std::cout << string << std::endl;


	return EXIT_SUCCESS;
}