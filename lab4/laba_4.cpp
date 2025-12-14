#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class progEr : public logic_error {
public:
    progEr(const string& mesage) :logic_error(mesage) {}
};
class Oshibka_Ukaz : public progEr {
public:
    Oshibka_Ukaz() : progEr("Ukazatel error") {}
};
class Oshibka_Spiska : public progEr {
public:
    Oshibka_Spiska() : progEr("Spisok error") {}
};
class Oshibka_Indexa : public progEr {
public:
    Oshibka_Indexa() : progEr("Index error") {}
};
class Oshibka_Perepolnen : public progEr {
public:
    Oshibka_Perepolnen() : progEr("Spisok perepolnen error") {}
};

template <typename T>
class Shablonchik {
    T** arr;
    int vmestimost;
    int count;
public:
    Shablonchik(int size) : vmestimost(size), count(0) {
        arr = new T * [size];
        for (int i = 0; i < size; i++)
            arr[i] = nullptr;
    }
    ~Shablonchik() {
        for (int i = 0; i < count; i++)
            delete arr[i];
        delete[] arr;
    }

    void add(T* obj) {
        if (count >= vmestimost) throw Oshibka_Perepolnen();
        if (!obj) throw Oshibka_Ukaz();
        arr[count++] = obj;
    }

    T& operator[](int index) {
        if (index < 0 || index >= count) throw Oshibka_Indexa();
        if (!arr[index]) throw Oshibka_Ukaz();
        return *arr[index];
    }

    int size() const { return count; }
};
class TestClass {
    int value;
public:
    explicit TestClass(int v) : value(v) {}
    void show() const { cout << "TestClass: value = " << value << endl; }
};
class AnotherClass {
    string name;
public:
    explicit AnotherClass(const string& n) : name(n) {}
    void display() const { cout << "AnotherClass: name = " << name << endl; }
};
int main()
{
    try {

        Shablonchik<TestClass> arr1(3);
        arr1.add(new TestClass(10));
        arr1.add(new TestClass(20));

        arr1[0].show();
        arr1[1].show();
        //arr1[2].show();


        Shablonchik<AnotherClass> arr2(2);
        arr2.add(new AnotherClass("Alpha"));
        arr2.add(new AnotherClass("Beta"));
        arr2.add(new AnotherClass("Gamma"));

        arr2[0].display();
        arr2[1].display();



    }
    catch (const progEr& e) {
        cerr << "Iskluchenie: " << e.what() << endl;
    }

    return 0;
}