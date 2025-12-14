#include <iostream>
#include <string>
#include <Windows.h>

//=============== Штучки ===============

void Err();
void Getline(std::string& str);
void Start();
void Coin();
void CoinGame(std::string& choose);
void D_20();
bool IsNumber(std::string& str);
int Random_system(int& random, int montion);

//======================================

int main(int argc, char* argv[]) {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL));

	std::string command;

	for (size_t i = 0; i < argc; i++)
	{
		command = argv[i];
	}

	if (command == "Start")
	{
		Start();
	}
	else
	{
		Err();
	}

	system("pause");

	return 0;
}

void Err() {
	std::cout << "Такой команды нет... Введите Start\n";
}

void Getline(std::string& str) {
	std::getline(std::cin, str, '\n');
}

bool IsNumber(std::string& str) {
	for (size_t i = 0; i < str.size(); i++)
	{
		if (!std::isdigit(str[i]))
		{
			std::cout << "Ошибка ввода!\n";
			std::cout << "Вводить только целые числа!\n\n";
			Sleep(1500);
			return false;
		}
	}
	return true;
}

int Random_system(int& random, int montion) {
	if (montion <= 0)
	{
		return 0;
	}
	else
	{
		if (random > 9)
		{
			if (random > 14)
			{
				random = 15 + rand() % 20;
				return Random_system(random, montion - 1);
			}
			random = 10 + rand() % 20;
			return Random_system(random, montion - 1);
		}
		else
		{
			if (random < 5)
			{
				random = 1 + rand() % 5;
				return Random_system(random, montion - 1);
			}
			random = 1 + rand() % 10;
			return Random_system(random, montion - 1);
		}
	}

}

void Start() {

	while (true)
	{
		system("cls");

		std::string choose;
		int number = 0;

		std::cout << "\n\n\n\t\t\tЭТО МИМИ ПРОЕКТ С МИНИ ИГРАМИ...\n\n\n";

		std::cout << "Выберите игру:\n";
		std::cout << "1) Монетка\n2) d20\nВвод -> ";

		Getline(choose);

		if (IsNumber(choose))
		{
			number = std::stoi(choose);
		}

		if (number == 1)
		{
			Coin();
			break;
		}
		else if (number == 2)
		{
			D_20();
		}
		else
		{
			Err();
		}
	}
}

void Coin() {

	while (true)
	{
		system("cls");

		std::string choose;

		std::cout << "\n\n\n\t\t\tМОНЕТКА\n\n\n";

		std::cout << "Введите:\nОрел\tРешка\nВвод -> ";

		Getline(choose);

		if (choose == "Орел")
		{
			CoinGame(choose);
		}
		else if (choose == "Решка")
		{
			CoinGame(choose);
		}
		else
		{
			std::cout << "Неверный ввод: введите с большой буквы\n";
			Sleep(1500);
			Coin();
		}
	}
	
}

void CoinGame(std::string& choose) {
	system("cls");

	std::cout << "Монетка подбрасывается...\n\n";

	for (size_t i = 0; i < 5; i++)
	{
		Sleep(1500);
		std::cout << i + 1 << "\t";
	}

	int random = rand() % 2;

	if (random == 0)
	{
		std::cout << "Выпал орел!\n\n";
		if (choose == "Орел")
		{
			std::cout << "Вы выиграли!\n";
			system("pause");
		}
		else
		{
			std::cout << "Вы проиграли..\n";
			system("pause");
		}
	}
	else
	{
		std::cout << "Выпала решка!\n\n";
		if (choose == "Решка")
		{
			std::cout << "Вы выиграли!\n";
			system("pause");
		}
		else
		{
			std::cout << "Вы проиграли..\n";
			system("pause");
		}
	}
}

void D_20() {
	while (true)
	{
		system("cls");

		std::string choose;
		int result = 0, number = 0;
		int random = 1 + rand() % 20;

		std::cout << "Введите любое свое действие -> ";
		Getline(choose);

		Random_system(random, rand() % 19 + 1);

		for (size_t i = 1; i < random; i++)
		{
			std::cout << i;
			Sleep(50 * i);
			if (i > 9)
			{
				std::cout << "\b\b";
			}
			else
			{
				std::cout << "\b";
			}

			result = i;
		}

		std::cout << "Выподает -> " << result << "\n\n";

		if (result < 5)
		{
			std::cout << "Это критическая неудача! Вы делаете наоборот..\n\n";
		}
		else if (result > 4 && result < 10)
		{
			std::cout << "Это неудача..\n\n";
		}
		else if (result > 9 && result < 18)
		{
			std::cout << "Это удачно!\n\n";
		}
		else if (result > 17)
		{
			std::cout << "Это критическая удача! Вы делаете это еще раз!\n\n";
		}

		std::cout << "Повторить?\n1 - Да\t2 - Нет\nВвод -> ";

		Getline(choose);

		if (IsNumber(choose))
		{
			number = std::stoi(choose);
		}

		if (number == 1)
		{
			continue;
		}
		else if (number == 2)
		{
			break;
		}
		else
		{
			std::cout << "Неккоретный ввод!\n";
			Sleep(1500);
			continue;
		}
	}
}
