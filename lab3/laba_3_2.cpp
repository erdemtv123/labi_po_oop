#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

// Базовый класс
class Base {
public:
    virtual void pokazat() {
        cout << "Base" << endl;
    }
    virtual ~Base() {}
};

// Производный класс
class Derived : public Base {
public:
    void pokazat() override {
        cout << "Derived" << endl;
    }
};

int main() {
    setlocale(LC_ALL, "rus");
    srand(time(0));

    // Хранилище - вектор указателей на Base
    vector<Base*> hranilishche;

    cout << "Создаем объекты:\n";

    // Создаем 3 объекта
    for (int i = 0; i < 3; i++) {
        int chislo = rand() % 100;

        if (chislo % 2 == 0) {
            cout << "Base (четное " << chislo << ")" << endl;
            hranilishche.push_back(new Base());
        }
        else {
            cout << "Derived (нечетное " << chislo << ")" << endl;
            hranilishche.push_back(new Derived());
        }
    }

    cout << "\nПоказываем разное поведение:\n";

    // Достаем объекты из хранилища
    for (int i = 0; i < hranilishche.size(); i++) {
        cout << i + 1 << ") ";
        hranilishche[i]->pokazat();
    }

    // Очищаем память
    for (auto obj : hranilishche) {
        delete obj;
    }
    hranilishche.clear();

    cout << "\nПамять очищена\n";

}
