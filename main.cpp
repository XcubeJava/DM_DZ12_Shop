#include <iostream>
#include <Windows.h>
#include <cmath>

int main()
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
	srand(time(NULL));

	int isElec[10] = {};
	int hasDiscount[10] = {};
	int inStock[10] = {};
	int isBest[10] = {};
	int outOfStock[10] = {};
	int onSale[10] = {};
	int isArchived[10] = {};

	int count = 0;

	for (int testIdx = 1; testIdx <= 6; testIdx++)
	{
		for (int j = 0; j < 10; j++)
		{
			isElec[j] = 0; hasDiscount[j] = 0; inStock[j] = 0; isBest[j] = 0;
			outOfStock[j] = 0; onSale[j] = 0; isArchived[j] = 0;
		}

		if (testIdx == 1)
		{
			count = 0;
		}
		else if (testIdx == 2)
		{
			count = 3;
			isElec[0] = 1; hasDiscount[0] = 1; inStock[0] = 1; isBest[0] = 1; onSale[0] = 1;
			inStock[1] = 1;
			isElec[2] = 1; hasDiscount[2] = 1; outOfStock[2] = 1; isArchived[2] = 1;
		}
		else if (testIdx == 3)
		{
			count = 2;
			isElec[0] = 1; hasDiscount[0] = 0; inStock[0] = 1; isBest[0] = 1;
			inStock[1] = 1;
		}
		else if (testIdx == 4)
		{
			count = 3;
			isElec[0] = 1; hasDiscount[0] = 0; outOfStock[0] = 1; onSale[0] = 1;
			isElec[1] = 1; hasDiscount[1] = 0; inStock[1] = 1;
			outOfStock[2] = 1; onSale[2] = 1;
		}
		else if (testIdx == 5)
		{
			count = 2;
			isElec[0] = 1; hasDiscount[0] = 1; inStock[0] = 1; isBest[0] = 1; onSale[0] = 1;
			isElec[1] = 1; hasDiscount[1] = 1; isBest[1] = 1; outOfStock[1] = 1; isArchived[1] = 1;
		}
		else if (testIdx == 6)
		{
			count = 2;
			isElec[0] = 1; hasDiscount[0] = 1; outOfStock[0] = 1; isArchived[0] = 1;
			inStock[1] = 1; isBest[1] = 1; isArchived[1] = 1;
		}

		bool rule1 = true;
		bool rule2 = false;
		bool rule3 = true;
		bool rule4 = false;

		for (int idx = 0; idx < count; idx++)
		{
			if (isElec[idx] == 1 && hasDiscount[idx] == 0) rule1 = false;
			if (inStock[idx] == 1 && isBest[idx] == 1) rule2 = true;
			if (outOfStock[idx] == 1 && onSale[idx] == 1) rule3 = false;
			if (isArchived[idx] == 0) rule4 = true;
		}

		std::cout << "Тест " << testIdx << " (товаров: " << count << ")\n";

		std::cout << "Правило 1 (Вся электроника со скидкой): ";
		if (rule1 == true)
		{
			std::cout << "Выполнено\n";
		}
		else
		{
			std::cout << "Нарушено\n";
		}

		std::cout << "Правило 2 (Есть бестселлер на складе): ";
		if (rule2 == true)
		{
			std::cout << "Выполнено\n";
		}
		else
		{
			std::cout << "Нарушено\n";
		}

		std::cout << "Правило 3 (Нет 'нет в наличии' в распродаже): ";
		if (rule3 == true)
		{
			std::cout << "Выполнено\n";
		}
		else
		{
			std::cout << "Нарушено\n";
		}

		std::cout << "Правило 4 (Не все товары архивные): ";
		if (rule4 == true)
		{
			std::cout << "Выполнено\n\n";
		}
		else
		{
			std::cout << "Нарушено\n\n";
		}
	}

	return 0;
}
