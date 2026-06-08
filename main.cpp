#include <iostream>
#include <Windows.h>

using namespace std;

class Calculator
{
private:
    double num1;
    double num2;

public:

    double add()
    {
        return num1 + num2;
    }

    double multiply()
    {
        return num1 * num2;
    }

    double subtract_1_2()
    {
        return num1 - num2;
    }

    double subtract_2_1()
    {
        return num2 - num1;
    }

    double divide_1_2()
    {
        return num1 / num2;
    }

    double divide_2_1()
    {
        return num2 / num1;
    }

    bool set_num1(double value) {
        if (value != 0) {
            num1 = value;
            return true;
        }
        return false;
    }

    bool set_num2(double value) {
        if (value != 0) {
            num2 = value;
            return true;
        }
        return false;
    }
};
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Calculator calc;
    double a, b;
    cout << "Программа работает бесконечно. Для выхода закройте консоль.\n";

    while (true) {
        while (true) {
            cout << "Введите num1: ";
            cin >> a;
            if (calc.set_num1(a))
                break;
            else
                cout << "Неверный ввод! num1 не может быть 0.\n";
        }
        while (true) {
            cout << "Введите num2: ";
            cin >> b;
            if (calc.set_num2(b))
                break;
            else
                cout << "Неверный ввод! num2 не может быть 0.\n";
        }

        cout << "num1 + num2 = " << calc.add() << "\n";
        cout << "num1 - num2 = " << calc.subtract_1_2() << "\n";
        cout << "num2 - num1 = " << calc.subtract_2_1() << "\n";
        cout << "num1 * num2 = " << calc.multiply() << "\n";
        cout << "num1 / num2 = " << calc.divide_1_2() << "\n";
        cout << "num2 / num1 = " << calc.divide_2_1() << "\n";
    }

    return 0;
}
