#include "iostream"

int rec_s(int number) { // Рекурсия для подсчёта на спуске 
	if (number == 0) {
		return 0;
	}
	else {
		return number % 10 + rec_s(number / 10);
	}
}

int rec_v(int number) { // Рекурсия для подсчёта возвратом
	if (number == 0) {
		return 0;
	}
	else {
		int y = rec_v(number / 10);
		return y + number % 10;
	}
}

int max_s(int number, int max) { // Рекурсия для поиска максимального спуском
	if (number < max) {
		return max;
	}
	else {
		if (number % 10 > max) {
			max = number % 10;
		}
		max_s(number / 10, max);
	}
}

int max_v(int number) { // Рекурсия для поиска максимального возвратом
	if (number < 10) {
		return number;
	}
	else {
		int max = max_v(number / 10);
		if (number % 10 > max) {
			max = number % 10;
		}
		return max;
	}
}

int main() {
	setlocale(LC_ALL, "rus");
	int number = 0;
	int count = 0;
	int max = 0;
	std::cout << "Введите число: ";
	std::cin >> number;

	//Проверка на корректность ввода

	if (number <= 0) { // Должна быть отдельная функция
		std::cerr << "Ошибка! Число меньше 0";
		return 1;
	}

	count = rec_s(number);
	std::cout << "Сумма цифр числа рекурсией спуском: " << count << std::endl;
	count = rec_v(number);
	std::cout << "Сумма цифр числа рекурсией возвратом: " << count << std::endl;

	count = max_s(number, max);
	std::cout << "Максимальная цифра числа рекурсией спуском: " << count << std::endl;
	count = max_v(number);
	std::cout << "Максимальная цифра числа рекурсией возвратом: " << count;

}