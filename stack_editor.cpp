#include <iostream>
#include <stack>
#include <clocale>

using namespace std;

void addToEnd(stack<int>& s) {
    int val; cout << "Введите значение: "; cin >> val;
    s.push(val); cout << "Элемент добавлен." << endl;
}

void addAtIndex(stack<int>& s) {
    int index, val;
    cout << "Введите индекс (0 - вершина): "; cin >> index;
    cout << "Введите значение: "; cin >> val;
    if (index < 0 || index > s.size()) { cout << "Ошибка индекса." << endl; return; }
    stack<int> temp;
    for (int i = 0; i < index; i++) { temp.push(s.top()); s.pop(); }
    temp.push(val);
    while (!s.empty()) { temp.push(s.top()); s.pop(); }
    while (!temp.empty()) { s.push(temp.top()); temp.pop(); }
    cout << "Элемент добавлен." << endl;
}

void removeAtIndex(stack<int>& s) {
    int index;
    cout << "Введите индекс (0 - вершина): "; cin >> index;
    if (index < 0 || index >= s.size()) { cout << "Ошибка индекса." << endl; return; }
    stack<int> temp;
    for (int i = 0; i < s.size(); i++) {
        int curr = s.top(); s.pop();
        if (i != index) temp.push(curr);
    }
    while (!temp.empty()) { s.push(temp.top()); temp.pop(); }
    cout << "Элемент удален." << endl;
}

void changeElement(stack<int>& s) {
    int index, val;
    cout << "Введите индекс (0 - вершина): "; cin >> index;
    cout << "Введите новое значение: "; cin >> val;
    if (index < 0 || index >= s.size()) { cout << "Ошибка индекса." << endl; return; }
    stack<int> temp;
    for (int i = 0; i < s.size(); i++) {
        int curr = s.top(); s.pop();
        if (i == index) temp.push(val); else temp.push(curr);
    }
    while (!temp.empty()) { s.push(temp.top()); temp.pop(); }
    cout << "Элемент изменен." << endl;
}

void swapElements(stack<int>& s) {
    int idx1, idx2;
    cout << "Введите первый индекс: "; cin >> idx1;
    cout << "Введите второй индекс: "; cin >> idx2;
    if (idx1 < 0 || idx1 >= s.size() || idx2 < 0 || idx2 >= s.size()) { cout << "Ошибка." << endl; return; }
    int val1 = 0, val2 = 0;
    stack<int> temp;
    for (int i = 0; i < s.size(); i++) {
        int curr = s.top(); s.pop();
        if (i == idx1) val1 = curr;
        if (i == idx2) val2 = curr;
        temp.push(curr);
    }
    stack<int> temp2;
    for (int i = 0; i < temp.size(); i++) {
        int curr = temp.top(); temp.pop();
        if (i == idx1) temp2.push(val2);
        else if (i == idx2) temp2.push(val1);
        else temp2.push(curr);
    }
    while (!temp2.empty()) { s.push(temp2.top()); temp2.pop(); }
    cout << "Элементы поменяны." << endl;
}

void reverseStack(stack<int>& s) {
    stack<int> temp;
    while (!s.empty()) { temp.push(s.top()); s.pop(); }
    s = temp; cout << "Стек развернут." << endl;
}

void sortAscending(stack<int>& s) {
    stack<int> temp;
    while (!s.empty()) {
        int curr = s.top(); s.pop();
        while (!temp.empty() && temp.top() < curr) { s.push(temp.top()); temp.pop(); }
        temp.push(curr);
    }
    s = temp; cout << "Отсортировано по возрастанию." << endl;
}

void sortDescending(stack<int>& s) {
    stack<int> temp;
    while (!s.empty()) {
        int curr = s.top(); s.pop();
        while (!temp.empty() && temp.top() > curr) { s.push(temp.top()); temp.pop(); }
        temp.push(curr);
    }
    s = temp; cout << "Отсортировано по убыванию." << endl;
}

void findElement(stack<int>& s) {
    int val; cout << "Введите значение: "; cin >> val;
    stack<int> temp = s; bool found = false; int index = 0;
    while (!temp.empty()) {
        if (temp.top() == val) { cout << "Найдено (позиция от вершины): " << index << endl; found = true; }
        temp.pop(); index++;
    }
    if (!found) cout << "Не найдено." << endl;
}

void clearStack(stack<int>& s) {
    while (!s.empty()) s.pop();
    cout << "Стек очищен." << endl;
}

void printStack(stack<int> s) {
    if (s.empty()) { cout << "Стек пуст." << endl; return; }
    cout << "Стек: ";
    while (!s.empty()) { cout << s.top() << " "; s.pop(); }
    cout << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");
    stack<int> s; int choice;

    do {
        cout << "\n========== РЕДАКТОР СТЕКА ==========\n";
        cout << "1. Добавить элемент\n2. Добавить по индексу\n3. Удалить по индексу\n4. Изменить элемент\n5. Поменять местами\n6. Развернуть стек\n7. Сортировка по возрастанию\n8. Сортировка по убыванию\n9. Найти элемент\n10. Очистить\n11. Показать стек\n0. Выход\n";
        cout << "Выберите действие: "; cin >> choice;

        switch (choice) {
            case 1: addToEnd(s); break;
            case 2: addAtIndex(s); break;
            case 3: removeAtIndex(s); break;
            case 4: changeElement(s); break;
            case 5: swapElements(s); break;
            case 6: reverseStack(s); break;
            case 7: sortAscending(s); break;
            case 8: sortDescending(s); break;
            case 9: findElement(s); break;
            case 10: clearStack(s); break;
            case 11: printStack(s); break;
            case 0: cout << "Выход." << endl; break;
            default: cout << "Неверный пункт меню!" << endl;
        }
    } while (choice != 0);

    return 0;
}
