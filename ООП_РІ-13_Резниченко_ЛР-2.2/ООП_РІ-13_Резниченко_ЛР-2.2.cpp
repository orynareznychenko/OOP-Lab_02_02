#include "pch.h"
#include <iostream>
#include "IntSet.h"

using namespace std;

int main() {
    cout << "=== 1. Object Creation (Constructors) ===" << endl;
    IntSet set1; // Default

    int arr1[] = { 1, 2, 2, 3, 4 }; // Дублікат '2' буде проігноровано
    IntSet set2(arr1, 5);         // Parameterized

    IntSet set3 = set2;           // Copy constructor

    cout << "set1 (default): " << set1 << endl;
    cout << "set2 (init)   : " << set2 << endl;
    cout << "set3 (copy)   : " << set3 << endl;

    cout << "\n=== 2. Array of objects ===" << endl;
    int a1[] = { 10, 20 };
    int a2[] = { 30, 40 };
    IntSet arrSets[2] = { IntSet(a1, 2), IntSet(a2, 2) };
    for (int i = 0; i < 2; i++) {
        cout << "arrSets[" << i << "] = " << arrSets[i] << endl;
    }

    cout << "\n=== 3. Set Operations ===" << endl;
    int arrA[] = { 1, 2, 3, 4 };
    int arrB[] = { 3, 4, 5, 6 };
    IntSet A(arrA, 4);
    IntSet B(arrB, 4);

    cout << "Set A: " << A << endl;
    cout << "Set B: " << B << endl;
    cout << "Union (A + B):        " << (A + B) << endl;
    cout << "Difference (A - B):   " << (A - B) << endl;
    cout << "Intersection (A * B): " << (A * B) << endl;

    cout << "\n=== 4. Input / Output and Assignment ===" << endl;
    IntSet userSet;
    cout << "Please input a set:" << endl;
    cin >> userSet;

    set1 = userSet; // Assignment operator
    cout << "You entered: " << userSet << endl;
    cout << "Assigned to set1: " << set1 << endl;

    cout << "\n=== 5. Class size (with and without #pragma pack(1)) ===" << endl;
    cout << "Size of IntSet (without pack): " << sizeof(IntSet) << " bytes" << endl;
    cout << "Size of IntSetPacked (with pack): " << sizeof(IntSetPacked) << " bytes" << endl;

    return 0;
}