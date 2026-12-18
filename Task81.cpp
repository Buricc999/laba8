#include <iostream>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");
	const int a = 10;
	int arr[a];
	for (int i = 0; i < a; ++i)
	{
		cout << "Вводите оценки\n";
		cin >> arr[i];
		if (arr[i] < 0 || arr[i]>10)
		{
			i--;
			cout << "Ошибка, повторите ввод\n";

		}

	}
	int sum = 0;
	int max = 0;
	int min = 10;
	int counter5 = 0;
	double avg;
	for (int i = 0; i < a; i++)
	{
		sum += arr[i];
		if (arr[i] > max)
			max = arr[i];
		if (arr[i] < min)
			min = arr[i];
		if (arr[i] < 5)
			counter5 += 1;
	}
	avg = static_cast<double>(sum)/a;
	cout << "Средняя оценка: " << avg << "\n";
	cout << "Оценки строго выше средней: ";
	for (int i = 0; i < a; ++i)
	{
		if (arr[i] > avg)
			cout << i << " ";

	}
	cout << "\n";
	cout << "Количество оценок ниже 5:  " << counter5 << "\n";
	cout << "Разность максимальной и минимальной оценок: " << max - min;

 
}


