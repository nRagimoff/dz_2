#include <iostream>
#include <Windows.h>

int main()
{
    int variable{};

	//SetConsoleCP(1251); Не получается вывести так кириллицу. Результат ’РІРµРґРёС‚Рµ С‡РёСЃР»Рѕ
	//SetConsoleOutputCP(1251); Не получается вывести так кириллицу. Результат ’РІРµРґРёС‚Рµ С‡РёСЃР»Рѕ
    SetConsoleOutputCP(CP_UTF8); 
    SetConsoleCP(CP_UTF8);

    std::cout << "Введите число:" << std::endl;
    std::cin >> variable;
    std::cout << "Число: " << variable << std::endl;
}
