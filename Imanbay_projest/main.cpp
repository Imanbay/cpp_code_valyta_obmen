#include <iostream>

int main()
{
	setlocale(LC_ALL, "Russian");


	double rub;
	double prosent;
	int valyta;
	double result;



	while (true) {
		std::cout << "\nВведите количество рублей которое хотите ввести: ";
		std::cin >> rub;

		rub = rub * 0.95;
		prosent = rub * 0.05;

		std::cout << "\nВыберите валюту для этого введите номер валюты\nДоллар - 1\nЕвро - 2\nЮань - 3\nАфриканский Фарит - 4\nЙена - 5\n";
		std::cout << "Ввод: ";
		std::cin >> valyta;

		if (valyta == 1)
		{
			result = rub / 83.65;

			std::cout << "\nКоммисия банка: " << prosent << " рублей" << std::endl;
			std::cout << "Вы получите: " << result << " долларов";
		}

		else if (valyta == 2)
		{
			result = rub / 97.60;

			std::cout << "\nКоммисия банка: " << prosent << " рублей" << std::endl;
			std::cout << "Вы получите: " << result << " евро";
		}

		else if (valyta == 3)
		{
			result = rub / 11.72;

			std::cout << "\nКоммисия банка: " << prosent << " рублей" << std::endl;
			std::cout << "Вы получите: " << result << " юаней";
		}

		else if (valyta == 4)
		{
			result = rub / 12458973.74;

			std::cout << "\nКоммисия банка: " << prosent << " рублей" << std::endl;
			std::cout << "Вы получите: " << result << " африканских фаритов";
		}
			

		else if (valyta == 5)
		{
			result = rub * 0.56;

			std::cout << "\nКоммисия банка: " << prosent << " рублей" << std::endl;
			std::cout << "Вы получите: " << result << " йен";
		}

		
		//изминение
	}


	return 0;
}