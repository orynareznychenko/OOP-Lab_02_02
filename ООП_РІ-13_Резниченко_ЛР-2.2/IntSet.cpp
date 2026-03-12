#include "pch.h"
#include "IntSet.h"

// Допоміжний метод: чи є елемент у множині
bool IntSet::contains(int val) const {
    for (int i = 0; i < size; i++) {
        if (elements[i] == val) return true;
    }
    return false;
}

// Допоміжний метод: додавання елемента з перевіркою на унікальність
void IntSet::addUnique(int val) {
    if (!contains(val)) {
        int* newElements = new int[size + 1];
        for (int i = 0; i < size; i++) {
            newElements[i] = elements[i];
        }
        newElements[size] = val;
        delete[] elements;
        elements = newElements;
        size++;
    }
}

// Конструктор за умовчанням
IntSet::IntSet() {
    elements = nullptr;
    size = 0;
}

// Конструктор ініціалізації
IntSet::IntSet(const int* arr, int s) {
    elements = nullptr;
    size = 0;
    setElements(arr, s);
}

// Конструктор копіювання
IntSet::IntSet(const IntSet& other) {
    size = other.size;
    elements = new int[size];
    for (int i = 0; i < size; i++) {
        elements[i] = other.elements[i];
    }
}

// Деструктор
IntSet::~IntSet() {
    delete[] elements;
}

// Методи доступу
int IntSet::getSize() const {
    return size;
}

void IntSet::setSize(int s) {
    if (s < 0) {
        cerr << "Error: size cannot be negative!" << endl;
        exit(1); // Захист від обходу коректності
    }
    // Скидаємо множину, якщо розмір змінюється вручну
    delete[] elements;
    elements = new int[s];
    size = s;
}

void IntSet::setElements(const int* arr, int s) {
    if (s < 0) return;
    delete[] elements;
    elements = nullptr;
    size = 0;
    // Додаємо лише унікальні елементи
    for (int i = 0; i < s; i++) {
        addUnique(arr[i]);
    }
}

// Операція присвоювання
IntSet& IntSet::operator=(const IntSet& other) {
    if (this != &other) {
        delete[] elements;
        size = other.size;
        elements = new int[size];
        for (int i = 0; i < size; i++) {
            elements[i] = other.elements[i];
        }
    }
    return *this;
}

// Перетворення в рядок
IntSet::operator string() const {
    stringstream ss;
    ss << "{ ";
    for (int i = 0; i < size; i++) {
        ss << elements[i];
        if (i < size - 1) ss << ", ";
    }
    ss << " }";
    return ss.str();
}

// Об'єднання множин (Union)
IntSet operator+(const IntSet& a, const IntSet& b) {
    IntSet result = a; // Копіюємо першу множину
    for (int i = 0; i < b.size; i++) {
        result.addUnique(b.elements[i]); // Додаємо елементи другої
    }
    return result;
}

// Різниця множин (Difference: A \ B)
IntSet operator-(const IntSet& a, const IntSet& b) {
    IntSet result;
    for (int i = 0; i < a.size; i++) {
        if (!b.contains(a.elements[i])) {
            result.addUnique(a.elements[i]);
        }
    }
    return result;
}

// Перетин множин (Intersection)
IntSet operator*(const IntSet& a, const IntSet& b) {
    IntSet result;
    for (int i = 0; i < a.size; i++) {
        if (b.contains(a.elements[i])) {
            result.addUnique(a.elements[i]);
        }
    }
    return result;
}

// Виведення
ostream& operator<<(ostream& out, const IntSet& s) {
    out << string(s);
    return out;
}

// Введення
istream& operator>>(istream& in, IntSet& s) {
    int count;
    cout << "  Enter number of elements: ";
    in >> count;

    if (count < 0) {
        cout << "  Count cannot be negative." << endl;
        return in;
    }

    int* tempArr = new int[count];
    cout << "  Enter " << count << " elements: ";
    for (int i = 0; i < count; i++) {
        in >> tempArr[i];
    }

    s.setElements(tempArr, count);
    delete[] tempArr;
    return in;
}