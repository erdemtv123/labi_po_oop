#include <iostream>
#include <string>

using namespace std;

class Publication
{
protected:
	string name;
	float cost;
public:
	void getdata() {
		cout << "Введите название: ";
		getline(cin, name);
		cout << "Введите цену: ";
		cin >> cost;
		cin.ignore();
	};
	void putdata() {
		cout << "Название: " << name << endl;
		cout << "Цена: " << cost << " руб." << endl;
	}
};

class Sales
{
protected:
	float all_sales_info[3];
public:
	void get_sales() {
		cout << "Введите общую стоимость проданных книг за последние три месяца: " << endl;
		for (int i = 0; i < 3; i++)
		{
			cout << (i + 1) << ") ";
			cin >> all_sales_info[i];
			cin.ignore();
		}
	}
	void put_sum_sales() {
		cout << "Общая стоимость проданных книг за последние три месяца: " << endl;
		for (int i = 0; i < 3; i++)
		{
			cout << i << ") " << all_sales_info[i] << endl;
		}
	}
};

class Book : public Publication, public Sales {
protected:
	unsigned int number_page;
public:
	void getdata() {
		Publication::getdata();
		cout << "Введите кол-во страниц: ";
		cin >> number_page;
		cin.ignore();
		Sales::get_sales();
	}
	void putdata() {
		Publication::putdata();
		cout << "Кол-во страниц: " << number_page << endl;
		Sales::put_sum_sales();
	}
};


class Type : public Publication, public Sales {
protected:
	float number_of_minut;
public:
	void getdata() {
		Publication::getdata();
		cout << "Введите время записи в минутах: ";
		cin >> number_of_minut;
		cin.ignore();
		Sales::get_sales();
	}
	void putdata() {
		Publication::putdata();
		cout << "Время записи: " << number_of_minut << " минут" << endl;
		Sales::put_sum_sales();
	}
};

int main()
{
	setlocale(LC_ALL, "rus");
	Book myBook;
	Type myType;

	myBook.getdata();
	myType.getdata();
	myBook.putdata();
	myType.putdata();
}
