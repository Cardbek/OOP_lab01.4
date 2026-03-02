#include <iostream>
#include "Complex.h"
#include <windows.h>

using namespace std;

// Меню, яке дозволяє здійснити перевірку всіх методів класу
void showMenu() {
    cout << "\n--- МЕНЮ РОБОТИ З КОМПЛЕКСНИМИ ЧИСЛАМИ ---\n";
    cout << "1. Ввести перше число (Read)\n";
    cout << "2. Ввести друге число (Read)\n";
    cout << "3. Додавання (Add)\n";
    cout << "4. Віднімання (Sub)\n";
    cout << "5. Множення (Mul)\n";
    cout << "6. Вивести числа (Display / toString)\n";
    cout << "7. Демонстрація різних способів створення об'єктів\n";
    cout << "0. Вихід\n";
    cout << "Ваш вибір: ";
}

void demonstrateObjects() {
    cout << "\n--- Демонстрація створення об'єктів ---\n";

    Complex c1;
    c1.Init(1.5, 2.5);
    cout << "Статичний об'єкт: " << c1.toString() << endl;

    Complex* c2 = new Complex(3.0, -1.0);
    cout << "Динамічний об'єкт: " << c2->toString() << endl;
    delete c2;

    Complex staticArr[2];
    staticArr[0].Init(1, 1);
    staticArr[1].Init(2, 2);
    cout << "Статичний масив: [0]=" << staticArr[0].toString()
        << ", [1]=" << staticArr[1].toString() << endl;

    Complex* dynamicArr = new Complex[2];
    dynamicArr[0].Init(5, 5);
    dynamicArr[1].Init(-5, -5);
    cout << "Динамічний масив: [0]=" << dynamicArr[0].toString()
        << ", [1]=" << dynamicArr[1].toString() << endl;
    delete[] dynamicArr;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Complex num1(0, 0);
    Complex num2;
    num2.Init(0, 0);

    int choice;
    do {
        showMenu();
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(10000, '\n');
            choice = -1;
        }

        switch (choice) {
        case 1:
            cout << "\nВведення першого числа:\n";
            num1.Read();
            break;
        case 2:
            cout << "\nВведення другого числа:\n";
            num2.Read();
            break;
        case 3: {
            Complex sum = num1.Add(num2);
            cout << "\nСума: " << sum.toString() << endl;
            break;
        }
        case 4: {
            Complex diff = num1.Sub(num2);
            cout << "\nРізниця: " << diff.toString() << endl;
            break;
        }
        case 5: {
            Complex prod = num1.Mul(num2);
            cout << "\nДобуток: " << prod.toString() << endl;
            break;
        }
        case 6:
            cout << "\nПерше число: ";
            num1.Display();
            cout << "Друге число: ";
            num2.Display();

            cout << "Дійсна частина першого: " << num1.getReal() << endl;
            cout << "Уявна частина другого: " << num2.getImag() << endl;
            break;
        case 7:
            demonstrateObjects();
            break;
        case 0:
            cout << "Завершення роботи.\n";
            break;
        default:
            cout << "Невірний вибір. Спробуйте ще раз.\n";
        }
    } while (choice != 0);

    return 0;
}