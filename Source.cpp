#include <iostream>
#include "Fraction.h"

using namespace std;

#pragma pack(push, 1)
class FractionPacked {
    int first;
    int second;
};
#pragma pack(pop)

int main() {
    // 1. Демонстрація розміру класу
    cout << "--- Size of objects ---" << endl;
    cout << "Size of Fraction class: " << sizeof(Fraction) << " bytes" << endl;
    cout << "Size of Fraction class (#pragma pack(1)): " << sizeof(FractionPacked) << " bytes\n" << endl;

    // 2. Демонстрація конструкторів
    cout << "--- Constructors ---" << endl;
    Fraction f1;
    cout << "Default constructor (f1): " << f1 << endl;

    Fraction f2(7, 3);
    cout << "Initialization constructor (f2): " << f2 << endl;

    Fraction f3 = f2;
    cout << "Copy constructor (f3 = f2): " << f3 << endl;

    // 3. Операція присвоєння
    f1 = f2;
    cout << "After assignment (f1 = f2): f1 = " << f1 << "\n" << endl;

    // 4. Демонстрація зовнішньої функції makeFraction
    cout << "--- External function makeFraction ---" << endl;
    Fraction f_made = makeFraction(14, 5);
    cout << "Object created by makeFraction(14, 5): " << f_made << endl;
    cout << "Integer part (ipart): " << f_made.ipart() << "\n" << endl;

    // 5. Демонстрація інкременту та декременту
    cout << "--- Increment and Decrement ---" << endl;
    Fraction f4(5, 5);
    cout << "Initial value of f4: " << f4 << endl;

    ++f4;
    cout << "After prefix ++ (first + 1): " << f4 << endl;

    f4++;
    cout << "After postfix ++ (second + 1): " << f4 << endl;

    --f4;
    cout << "After prefix -- (first - 1): " << f4 << endl;

    f4--;
    cout << "After postfix -- (second - 1): " << f4 << "\n" << endl;

    // 6. Демонстрація введення з клавіатури
    cout << "--- Keyboard Input ---" << endl;
    Fraction f_input;
    cin >> f_input;
    cout << "You entered: " << f_input << endl;
    cout << "Integer part: " << f_input.ipart() << "\n" << endl;

    // 7. Демонстрація роботи з масивами
    cout << "--- Arrays of objects ---" << endl;

    // Статичний масив
    Fraction arr[2];
    for (int i = 0; i < 2; i++) {
        arr[i].setFirst((i + 1) * 3);
        arr[i].setSecond(i + 2);
    }
    cout << "Static array:" << endl;
    cout << "arr[0] = " << arr[0] << ", arr[1] = " << arr[1] << endl;

    // Динамічний масив
    Fraction* d_arr = new Fraction[2]{ Fraction(11, 2), Fraction(8, 3) };
    cout << "Dynamic array:" << endl;
    cout << "d_arr[0] = " << d_arr[0] << ", d_arr[1] = " << d_arr[1] << endl;

    delete[] d_arr;

    return 0;
}