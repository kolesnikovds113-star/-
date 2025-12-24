#include <iostream>
#include "ArrTxt.h"
#include "ArrCSV.h"

using namespace std;

void saveArray(const DynamicArray& arr) {
    arr.saveToFile();
}

int main() {
    try {
        cout << "=== ПЗ-2 (доработка): сохранение массива в TXT и CSV ===\n";

        DynamicArray* arrays[2];
        arrays[0] = new ArrTxt(5);
        arrays[1] = new ArrCSV(5);

        cout << "\nЗаполняем ArrTxt (5 элементов, значения [-100;100]):\n";
        for (int i = 0; i < arrays[0]->getSize(); ++i) {
            int v;
            cin >> v;
            arrays[0]->set(i, v);
        }

        cout << "\nЗаполняем ArrCSV (5 элементов, значения [-100;100]):\n";
        for (int i = 0; i < arrays[1]->getSize(); ++i) {
            int v;
            cin >> v;
            arrays[1]->set(i, v);
        }

        cout << "\nСохраняем в файлы (имя = текущая дата и время)...\n";
        saveArray(*arrays[0]);
        saveArray(*arrays[1]);

        cout << "Готово. Файлы созданы рядом с исполняемым файлом.\n";

        for (auto* p : arrays) delete p;
    } catch (const exception& e) {
        cerr << "Ошибка: " << e.what() << "\n";
    }
    return 0;
}
