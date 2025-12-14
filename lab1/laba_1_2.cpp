#include <iostream>
#include <string>
using namespace std;

enum BookType { FICTION, TECHNICAL };

class Book {
private:
    string author;
    string title;
    BookType type;

public:
    Book() : author("Неизвестен"), title("Без названия"), type(FICTION) {}
    // Конструктор с параметрами
    Book(const string& a, const string& t, BookType tp)
        : author(a), title(t), type(tp) {}

    BookType getType() const {
        return type;
    }

    void printInfo() const {
        cout << "Автор: " << author
            << ", Название: " << title
            << ", Тип: " << (type == FICTION ? "Художественная" : "Техническая")
            << endl;
    }
};

// Подсчёт с помощью switch
void countBooksSwitch(Book* books, int n) {
    int fictionCount = 0, technicalCount = 0;

    for (int i = 0; i < n; i++) {
        switch (books[i].getType()) {
        case FICTION:   fictionCount++; break;
        case TECHNICAL: technicalCount++; break;
        }
    }

    cout << "\nПодсчёт через switch:\n";
    cout << "Художественных книг: " << fictionCount << endl;
    cout << "Технических книг: " << technicalCount << endl;
}

// Подсчёт без switch
void countBooksIf(Book* books, int n) {
    int fictionCount = 0, technicalCount = 0;

    for (int i = 0; i < n; i++) {
        if (books[i].getType() == FICTION)
            fictionCount++;
        else
            technicalCount++;
    }

    cout << "\nПодсчёт без switch:\n";
    cout << "Художественных книг: " << fictionCount << endl;
    cout << "Технических книг: " << technicalCount << endl;
}

int main() {
    setlocale(LC_ALL, "RUS");
    int n = 4; // количество книг
    Book* library = new Book[n]{
        Book("Пушкин", "Евгений Онегин", FICTION),
        Book("Толстой", "Война и мир", FICTION),
        Book("Кормен", "Алгоритмы", TECHNICAL),
        Book("Страуструп", "C++", TECHNICAL)
    };

    cout << "Список книг:\n";
    for (int i = 0; i < n; i++) {
        library[i].printInfo();
    }

    countBooksSwitch(library, n);
    countBooksIf(library, n);

    delete[] library; // освобождение памяти
    return 0;
}
