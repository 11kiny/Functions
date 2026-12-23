#include <iostream>
#include <Windows.h>

// ЗАДАНИЕ 1
bool isLeapYear(int year)
{
	return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int daysInMonth(int month, int year)
{
	switch (month)
	{
	case 1:  return 31;
	case 2:  
		if (isLeapYear(year))
		{
			return 29;
		}
		else
		{
			return 28;
		}
	case 3:  return 31;
	case 4:  return 31;
	case 5:  return 31;
	case 6:  return 31;
	case 7:  return 31;
	case 8:  return 31;
	case 9:  return 31;
	case 10:  return 31;
	case 11:  return 31;
	case 12:  return 31;
	default: return 0;
	}
}

int daysFromStartOfTheYear(int day, int month, int year)
{
	int total = 0;
	for (int i = 1; i < month; i++) {
		total += daysInMonth(i, year);
	}
	total += day;
	return total;
}

long long totalDays(int day, int month, int year)
{
	long long total = 0;
	for (int j = 1; j < year; j++) {
		if (isLeapYear(j)) {
			total += 366;
		}
		else {
			total += 365;
		}
	}
	total += daysFromStartOfTheYear(day, month, year);
	return total;
}

long long dateDifference(int d1, int m1, int y1, int d2, int m2, int y2) {
	long long days1 = totalDays(d1, m1, y1);
	long long days2 = totalDays(d2, m2, y2);
	long long difference = days2 - days1;

	if (difference < 0) {
		return -difference;
	}
	else {
		return difference;
	}
}

// ЗАДАНИЕ 2
double averageArray(const int arr[], int size)
{
	if (size == 0)
	{
		return 0.0;
	}

	double sum = 0;
	for (int i = 0; i < size; i++)
	{
		sum += arr[i];
	}
	return sum / size;
}

// ЗАДАНИЕ 3
void countElements(const int arr[], int size, int& positive, int& negative, int& zero)
{
	positive = 0;
	negative = 0;
	zero = 0;

	for (int i = 0; i < size; i++)
	{
		if (arr[i] > 0)
		{
			positive++;
		}
		else if (arr[i] < 0)
		{
			negative++;
		}
		else
		{
			zero++;
		}
	}
}



int main()
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
	srand(time(NULL));

	std::cout << "\t\tЗадача 1\n\n";
	int day1, month1, year1, day2, month2, year2;

	std::cout << "Введите первую дату (день месяц год): ";
	std::cin >> day1 >> month1 >> year1;
	std::cout << "Введите вторую дату (день месяц год): ";
	std::cin >> day2 >> month2 >> year2;

	long long difference = dateDifference(day1, month1, year1, day2, month2, year2);
	std::cout << "Разница между датами: " << difference << " дней\n\n";
	

	std::cout << "\t\tЗадача 2\n\n";

	int size1;
	std::cout << "Введите размер массива: ";
	std::cin >> size1;

	int* arr = new int[size1];
	std::cout << "Введите элементы массива: ";
	for (int i = 0; i < size1; i++) {
		std::cin >> arr[i];
	}

	double average = averageArray(arr, size1);
	std::cout << "Среднее арифметическое: " << average;


	std::cout << "\n\n\t\tЗадача 3\n\n";

	int size2;
	std::cout << "Введите размер массива: ";
	std::cin >> size2;

	int* array = new int[size2];
	std::cout << "Введите элементы массива: ";
	for (int i = 0; i < size2; i++) {
		std::cin >> array[i];
	}

	int positive, negative, zero;
	countElements(array, size2, positive, negative, zero);
	std::cout << "\nПоложительных: " << positive;
	std::cout << "\nОтрицательных: " << negative;
	std::cout << "\nНулевых: " << zero;

	delete[] array;
	delete[] arr;
	std::cout << "\n";

	return 0;
}