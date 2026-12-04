#include <iostream>
#include <queue>
#include <clocale>

using namespace std;

void addToEnd(queue<int>& q) {
    int val; cout << "Введите значение: "; cin >> val;
    q.push(val); cout << "Элемент добавлен в конец." << endl;
}

void addAtIndex(queue<int>& q) {
    int index, val;
    cout << "Введите индекс: "; cin >> index;
    cout << "Введите значение: "; cin >> val;
    if (index < 0 || index > q.size()) { cout << "Ошибка индекса." << endl; return; }
    queue<int> temp;
    for (int i = 0; i < index; i++) { temp.push(q.front()); q.pop(); }
    temp.push(val);
    while (!q.empty()) { temp.push(q.front()); q.pop(); }
    q = temp; cout << "Элемент добавлен." << endl;
}

void removeAtIndex(queue<int>& q) {
    int index;
    cout << "Введите индекс для удаления: "; cin >> index;
    if (index < 0 || index >= q.size()) { cout << "Ошибка индекса." << endl; return; }
    queue<int> temp;
    for (int i = 0; i < q.size(); i++) {
        int curr = q.front(); q.pop();
        if (i != index) temp.push(curr);
    }
    q = temp; cout << "Элемент удален." << endl;
}

void changeElement(queue<int>& q) {
    int index, val;
    cout << "Введите индекс: "; cin >> index;
    cout << "Введите новое значение: "; cin >> val;
    if (index < 0 || index >= q.size()) { cout << "Ошибка индекса." << endl; return; }
    queue<int> temp;
    for (int i = 0; i < q.size(); i++) {
        int curr = q.front(); q.pop();
        if (i == index) temp.push(val); else temp.push(curr);
    }
    q = temp; cout << "Элемент изменен." << endl;
}

void swapElements(queue<int>& q) {
    int idx1, idx2;
    cout << "Введите первый индекс: "; cin >> idx1;
    cout << "Введите второй индекс: "; cin >> idx2;
    if (idx1 < 0 || idx1 >= q.size() || idx2 < 0 || idx2 >= q.size()) { cout << "Ошибка индексов." << endl; return; }
    int val1 = 0, val2 = 0;
    queue<int> temp;
    for (int i = 0; i < q.size(); i++) {
        int curr = q.front(); q.pop();
        if (i == idx1) val1 = curr;
        if (i == idx2) val2 = curr;
        temp.push(curr);
    }
    for (int i = 0; i < temp.size(); i++) {
        int curr = temp.front(); temp.pop();
        if (i == idx1) q.push(val2);
        else if (i == idx2) q.push(val1);
        else q.push(curr);
    }
    cout << "Элементы поменяны местами." << endl;
}

void reverseQueue(queue<int>& q) {
    queue<int> temp;
    int size = q.size();
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < q.size() - 1; j++) {
            q.push(q.front()); q.pop();
        }
        temp.push(q.front()); q.pop();
    }
    q = temp; cout << "Очередь развернута." << endl;
}

void sortAscending(queue<int>& q) {
    queue<int> temp;
    while (!q.empty()) {
        int minVal = q.front(); q.pop();
        queue<int> inner;
        while (!q.empty()) {
            int curr = q.front(); q.pop();
            if (curr < minVal) { inner.push(minVal); minVal = curr; } else inner.push(curr);
        }
        temp.push(minVal); q = inner;
    }
    q = temp; cout << "Очередь отсортирована по возрастанию." << endl;
}

void sortDescending(queue<int>& q) {
    queue<int> temp;
    while (!q.empty()) {
        int maxVal = q.front(); q.pop();
        queue<int> inner;
        while (!q.empty()) {
            int curr = q.front(); q.pop();
            if (curr > maxVal) { inner.push(maxVal); maxVal = curr; } else inner.push(curr);
        }
        temp.push(maxVal); q = inner;
    }
    q = temp; cout << "Очередь отсортирована по убыванию." << endl;
}

void findElement(queue<int>& q) {
    int val; cout << "Введите значение: "; cin >> val;
    queue<int> temp = q; bool found = false; int index = 0;
    while (!temp.empty()) {
        if (temp.front() == val) { cout << "Найдено на индексе " << index << endl; found = true; }
        temp.pop(); index++;
    }
    if (!found) cout << "Не найдено." << endl;
}

void clearQueue(queue<int>& q) {
    while (!q.empty()) q.pop();
    cout << "Очередь очищена." << endl;
}

void printQueue(queue<int> q) {
    if (q.empty()) { cout << "Очередь пуста." << endl; return; }
    cout << "Очередь: ";
    while (!q.empty()) { cout << q.front() << " "; q.pop(); }
    cout << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");
    queue<int> q; int choice;

    do {
        cout << "\n========== РЕДАКТОР ОЧЕРЕДИ ==========\n";
        cout << "1. Добавить элемент в конец\n2. Добавить элемент по индексу\n3. Удалить элемент по индексу\n4. Изменить элемент\n5. Поменять два элемента местами\n6. Развернуть очередь\n7. Отсортировать по возрастанию\n8. Отсортировать по убыванию\n9. Найти элемент\n10. Очистить очередь\n11. Показать очередь\n0. Выход\n";
        cout << "Выберите действие: "; cin >> choice;

        switch (choice) {
            case 1: addToEnd(q); break;
            case 2: addAtIndex(q); break;
            case 3: removeAtIndex(q); break;
            case 4: changeElement(q); break;
            case 5: swapElements(q); break;
            case 6: reverseQueue(q); break;
            case 7: sortAscending(q); break;
            case 8: sortDescending(q); break;
            case 9: findElement(q); break;
            case 10: clearQueue(q); break;
            case 11: printQueue(q); break;
            case 0: cout << "Выход." << endl; break;
            default: cout << "Неверный пункт меню!" << endl;
        }
    } while (choice != 0);

    return 0;
}
