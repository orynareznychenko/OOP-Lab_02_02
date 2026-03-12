#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class IntSet {
private:
    int* elements;
    int size;

    // Допоміжний метод для перевірки наявності елемента у множині
    bool contains(int val) const;
    // Допоміжний метод для додавання унікального елемента
    void addUnique(int val);

public:
    // Конструктори та деструктор
    IntSet();
    IntSet(const int* arr, int s);
    IntSet(const IntSet& other);
    ~IntSet();

    // Методи доступу
    int getSize() const;
    void setSize(int s);
    void setElements(const int* arr, int s);

    // Обов'язково метод класу
    IntSet& operator=(const IntSet& other);

    // Приведення типу
    operator string() const;

    // Зовнішні дружні функції (бінарні операції)
    friend IntSet operator+(const IntSet& a, const IntSet& b); // Об'єднання
    friend IntSet operator-(const IntSet& a, const IntSet& b); // Різниця
    friend IntSet operator*(const IntSet& a, const IntSet& b); // Перетин

    // Потокове введення-виведення
    friend ostream& operator<<(ostream& out, const IntSet& s);
    friend istream& operator>>(istream& in, IntSet& s);
};

// Для демонстрації #pragma pack
#pragma pack(push, 1)
class IntSetPacked {
    int* elements;
    int size;
};
#pragma pack(pop)