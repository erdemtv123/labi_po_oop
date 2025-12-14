#include <iostream>
#include <vector>
#include <memory> 
using namespace std;

//Базовый класс
class Detail {
protected:
    Detail(string n) : name(n) {}

public:
    virtual ~Detail() {}
    virtual void show() const = 0;

protected:
    string name;
};

//Производный класс
class Assembly : public Detail {
public:
    Assembly(string n, int c) : Detail(n), complexity(c) {}

public:
    void show() const override {
        cout << "Сборка: " << name << ", сложность: " << complexity << endl;
    }

private:
    int complexity;

    template<typename T, typename... Args>
    friend shared_ptr<T> createAndStore(vector<shared_ptr<Detail>>& storage, Args&&... args);
};


class Part : public Detail {
public:
    Part(string n, double w) : Detail(n), weight(w) {}

public:
    void show() const override {
        cout << "Деталь: " << name << ", вес: " << weight << " кг" << endl;
    }

private:
    double weight;

    template<typename T, typename... Args>
    friend shared_ptr<T> createAndStore(vector<shared_ptr<Detail>>& storage, Args&&... args);
};

template<typename T, typename... Args>
shared_ptr<T> createAndStore(vector<shared_ptr<Detail>>& storage, Args&&... args) {
    shared_ptr<T> obj = make_shared<T>(forward<Args>(args)...);
    storage.push_back(obj);
    return obj;
}

//Главная функция
int main() {
    setlocale(LC_ALL, "Rus");
    vector<shared_ptr<Detail>> storage;

    createAndStore<Part>(storage, "Винт", 0.05);
    createAndStore<Part>(storage, "Гайка", 0.03);
    createAndStore<Assembly>(storage, "Корпус двигателя", 5);

    cout << "Содержимое хранилища:\n";
    for (auto& item : storage) {
        item->show();
    }

    return 0;
}
