#include <iostream>
#include <vector>
#include <algorithm>
#include <clocale>

using namespace std;

void addToEnd(vector<int>& vec) {
    int val;
    cout << "Введите значение: "; cin >> val;
    vec.push_back(val);
    cout << "Элемент добавлен." << endl;
}

void addAtIndex(vector<int>& vec) {
    int index, val;
    cout << "Введите индекс: "; cin >> index;
    cout << "Введите значение: "; cin >> val;
    if (index >= 0 && index <= vec.size()) {
        vec.insert(vec.begin() + index, val);
        cout << "Элемент добавлен." << endl;
    } else cout << "Ошибка: неверный индекс." << endl;
}

void removeAtIndex(vector<int>& vec) {
    int index;
    cout << "Введите индекс для удаления: "; cin >> index;
    if (index >= 0 && index < vec.size()) {
        vec.erase(vec.begin() + index);
        cout << "Элемент удален." << endl;
    } else cout << "Ошибка: неверный индекс." << endl;
}

void changeElement(vector<int>& vec) {
    int index, val;
    cout << "Введите индекс: "; cin >> index;
    cout << "Введите новое значение: "; cin >> val;
    if (index >= 0 && index < vec.size()) {
        vec[index] = val;
        cout << "Элемент изменен." << endl;
    } else cout << "Ошибка: неверный индекс." << endl;
}

void swapElements(vector<int>& vec) {
    int idx1, idx2;
    cout << "Введите первый индекс: "; cin >> idx1;
    cout << "Введите второй индекс: "; cin >> idx2;
    if (idx1 >= 0 && idx1 < vec.size() && idx2 >= 0 && idx2 < vec.size()) {
        swap(vec[idx1], vec[idx2]);
        cout << "Элементы поменяны местами." << endl;
    } else cout << "Ошибка: неверные индексы." << endl;
}

void reverseVector(vector<int>& vec) {
    reverse(vec.begin(), vec.end());
    cout << "Вектор развернут." << endl;
}

void sortAscending(vector<int>& vec) {
    sort(vec.begin(), vec.end());
    cout << "Вектор отсортирован по возрастанию." << endl;
}

void sortDescending(vector<int>& vec) {
    sort(vec.begin(), vec.end(), greater<int>());
    cout << "Вектор отсортирован по убыванию." << endl;
}

void findElement(const vector<int>& vec) {
    int val;
    cout << "Введите значение для поиска: "; cin >> val;
    bool found = false;
    for (size_t i = 0; i < vec.size(); i++) {
        if (vec[i] == val) {
            cout << "Элемент найден на индексе " << i << endl;
            found = true;
        }
    }
    if (!found) cout << "Элемент не найден." << endl;
}

void clearVector(vector<int>& vec) {
    vec.clear();
    cout << "Вектор очищен." << endl;
}

void printVector(const vector<int>& vec) {
    if (vec.empty()) { cout << "Вектор пуст." << endl; return; }
    cout << "Вектор: ";
    for (int val : vec) cout << val << " ";
    cout << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");
    vector<int> vec;
    int choice;

    do {
        cout << "\n========== РЕДАКТОР ВЕКТОРА ==========\n";
        cout << "1. Добавить элемент в конец\n2. Добавить элемент по индексу\n3. Удалить элемент по индексу\n4. Изменить элемент\n5. Поменять два элемента местами\n6. Развернуть вектор\n7. Отсортировать по возрастанию\n8. Отсортировать по убыванию\n9. Найти элемент\n10. Очистить вектор\n11. Показать вектор\n0. Выход\n";
        cout << "Выберите действие: "; cin >> choice;

        switch (choice) {
            case 1: addToEnd(vec); break;
            case 2: addAtIndex(vec); break;
            case 3: removeAtIndex(vec); break;
            case 4: changeElement(vec); break;
            case 5: swapElements(vec); break;
            case 6: reverseVector(vec); break;
            case 7: sortAscending(vec); break;
            case 8: sortDescending(vec); break;
            case 9: findElement(vec); break;
            case 10: clearVector(vec); break;
            case 11: printVector(vec); break;
            case 0: cout << "Выход." << endl; break;
            default: cout << "Неверный пункт меню!" << endl;
        }
    } while (choice != 0);

    return 0;
}
