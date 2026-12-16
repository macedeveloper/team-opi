// Командный проект. Группа ПИ-61.
// Команда: Агафонова В-3, Бондарева В-6, Булава В-7 (техлид), Крылова В-16.
#include <iostream>

// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
// #include "ivanov.h"
#include "agafonova.h"
#include "bulava.h"
#include "krylova.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===

using namespace std;
int main() {
    int choice;
    double r, a, b, h;

    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        cout << "1. Площадь круга (S)\n";
        cout << "2. Длина окружности (L)\n";
        cout << "6. Гипотенуза\n";
        cout << "7. Площадь\n";
        cout << "8. Объём конуса\n";
        cout << "9. Образующая конуса\n";
        cout << "10. Площадь боковой поверхности\n";
        // === КОНЕЦ БЛОКА МЕНЮ ===
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
            case 1:
                cout << "Введите радиус круга r: ";
                cin >> r;
                if (r < 0) {
                    cout << "Ошибка: радиус не может быть отрицательным.\n";
                } else {
                    cout << "Площадь круга S = " << circleArea(r) << "\n";
                }
                break;
            case 2:
                cout << "Введите радиус круга r: ";
                cin >> r;
                if (r < 0) {
                    cout << "Ошибка: радиус не может быть отрицательным.\n";
                } else {
                    cout << "Длина окружности L = " << circleCircumference(r) << "\n";
                }
                break;
            case 6:
                cout << "Введите стороны a и b: ";
                cin >> a >> b;
                cout << "Гипотенуза = " << hypotenuse(a, b) << "\n";
                break;
            case 7:
                cout << "Введите стороны a и b: ";
                cin >> a >> b;
                cout << "Площадь = " << rightTriangleArea(a, b) << "\n";
                break;
            case 8:
                cout << "Введите радиус и высоту: ";
                cin >> r >> h;
                cout << "Объём конуса: " << coneVolume(r, h) << endl;
                break;
            case 9:
                cout << "Введите радиус и высоту: ";
                cin >> r >> h;
                cout << "Образующая: " << coneSlant(r, h) << endl;
                break;
            case 10:
                cout << "Введите радиус и высоту: ";
                cin >> r >> h;
                cout << "Площадь боковой поверхности: " << coneLateralArea(r, h) << endl;
                break;
            // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    return 0;
}
