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

class Book : public Publication {
protected:
	unsigned int number_page;
public:
	void getdata() {
		Publication::getdata();
		cout << "Введите кол-во страниц: ";
		cin >> number_page;
		cin.ignore();
	}
	void putdata() {
		Publication::putdata();
		cout << "Кол-во страниц: " << number_page << endl;
	}
};
class Type : public Publication {
protected:
	float number_of_minut;
public:
	void getdata() {
		Publication::getdata();
		cout << "Введите время записи в минутах: ";
		cin >> number_of_minut;
		cin.ignore();
	}
	void putdata() {
		Publication::putdata();
		cout << "Время записи: " << number_of_minut << " минут" << endl;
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
