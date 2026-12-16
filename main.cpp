// Командный проект. Группа ПМ-61.
// Команда: Агафонова B-3, Бондарева B-6, Булаев B-7 (техлид), Крылова B-16.
#include <iostream>

// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
// #include "ivanov.h"
#include "krylova.h"
#include "agavonova.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===

using namespace std;
int main() {
    int choice;
    double r;

    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        cout << "1. Площадь круга (S)\n";
        cout << "2. Длина окружности (L)\n";
        cout << "10. Объём конуса\n";
        cout << "11. Образующая конуса\n";
        cout << "12. Площадь боковой поверхности\n";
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
        case 10: {
            double r, h;
            cout << "Введите радиус и высоту: ";
            cin >> r >> h;
            cout << "Объём конуса: " << coneVolume(r, h) << endl;
            break;
        }
        case 11: {
            double r, h;
            cout << "Введите радиус и высоту: ";
            cin >> r >> h;
            cout << "Образующая: " << coneSlant(r, h) << endl;
            break;
        }
        case 12: {
            double r, h;
            cout << "Введите радиус и высоту: ";
            cin >> r >> h;
            cout << "Площадь боковой поверхности: " << coneLateralArea(r, h) << endl;
            break;
        }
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
