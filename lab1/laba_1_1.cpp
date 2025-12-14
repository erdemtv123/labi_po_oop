#include <iostream>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");
	int n;
	cout << "Arr len: ";
	cin >> n;

	int* arr = new int[n];

	cout << "Введите " << n << " целых чисел\n";
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}

	cout << "Эл-ты массива: ";
	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}
	cout << "\n";

	cout << "Адрес начала массива: " << arr << endl;

	cout << "Расстояние эл-тов от начала массива: \n";
	for (int i = 0; i < n; i++) {
		cout << "Элемент " << i << " (значение " << arr[i] << ") хранится по адресу "
			<< (arr + i)
			<< " | Смещение: " << (arr + i) - arr << " элементов ("
			<< ((char*)(arr + i) - (char*)arr) << " байт)\n";

	}
	delete[] arr;

}
