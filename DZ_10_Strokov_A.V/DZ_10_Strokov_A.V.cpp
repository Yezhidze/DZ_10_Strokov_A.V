#include <iostream>

using namespace std;

void exponentiation();

void palindrome_number();
void palindrome_str();

int main()
{
	setlocale(LC_ALL, "ru");

	exponentiation();
	palindrome_number();
	palindrome_str();

	return 0;
}

//• Возведение в степень :
//Напишите программу, которая возводит число a в натуральную степень b, не используя стандартную функцию pow().Реализуйте это через цикл.
void exponentiation()
{
	int a = 0, b = 0;
	int composition = 1;

	cout << "Введите число: ";
	cin >> a;
	cout << "Введите натуральную степень: ";
	cin >> b;

	if (b > 0)
	{
		for (int i = 0; i < b; i++) 
		{
			composition *= a;
		}
		cout << "Ответ: " << composition << endl;
	}
	else
		cout << "Степень введена неверно или равно 0!" << endl;
}



//• Палиндром :
//Проверьте, является ли введённое число или строка палиндромом (читается одинаково слева направо и справа налево).Например : 12321, "А роза упала на лапу Азора".
void palindrome_number()
{
	int number = 0; // число палиндром
	cout << "Введите число палиндром: ";
	cin >> number;

	int a = number; // число уменьшения палиндрома
	int b = number; // пересохранение числа палиндрома для сравнения этого числа
	int schetchik = 0; // счётчик
	while (a > 0)
	{
		a /= 10;
		schetchik++;
	}
	cout << schetchik << endl;

	for (int j = 0; j < 1; j++)
	{
		a = number % 10;
		number = number / 10;

		for (int j = 1; j < schetchik; j++)
		{
			a = number % 10 + a * 10;
			number = number / 10;
		}
	}
	if (a == b)
		cout << "Число " << b << " является палиндромом!" << endl;
	else
		cout << "Число " << b << " НЕ является палиндромом!" << endl;
}

void palindrome_str()
{
	string polindrome = "А роза упала на лапу Азора";
	string a;
	a = polindrome;
	cout << a << endl;
}