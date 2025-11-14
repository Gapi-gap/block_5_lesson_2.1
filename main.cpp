#include<iostream>

int Fibbonachi(int size)
{
	if (size == 2 || size == 1)
		return 1;

	int result = Fibbonachi(size - 1) + Fibbonachi(size - 2);
	return result;
}

int main()
{
	setlocale(LC_ALL, "ru");
	int number;
	std::cout << "¬ведите число чисел фиббоначи: ";
	std::cin >> number;
	int result = Fibbonachi(number);
	std::cout << number << " число фиббоначи = " << result << std::endl;
}
