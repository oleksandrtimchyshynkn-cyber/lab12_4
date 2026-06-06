#include <iostream>
#include <iomanip>
#include <Windows.h>

using namespace std;

struct Elem {
    Elem* link;
    int info;
};

void create(Elem*& first, Elem*& last, int n) {
    for (int i = 0; i < n; i++) {
        Elem* tmp = new Elem;
        cout << "Введіть значення для елемента " << i + 1 << ": ";
        cin >> tmp->info;
        if (first == NULL) {
            first = tmp;
            last = tmp;
            last->link = first;
        }
        else {
            last->link = tmp;
            last = tmp;
            last->link = first;
        }
    }
}

void print(Elem* first) {
    if (first == NULL) return;
    Elem* current = first;
    do {
        cout << setw(4) << current->info;
        current = current->link;
    } while (current != first);
    cout << endl;
}

void reverseList(Elem*& first, Elem*& last) {
    if (first == NULL || first == last) return;

    Elem* prev = last;
    Elem* current = first;
    Elem* next = NULL;
    Elem* originalFirst = first;

    do {
        next = current->link;
        current->link = prev;
        prev = current;
        current = next;
    } while (current != originalFirst);

    last = first;
    first = prev;
}

void clear(Elem*& first, Elem*& last) {
    if (first == NULL) return;
    Elem* current = first;
    do {
        Elem* tmp = current;
        current = current->link;
        delete tmp;
    } while (current != first);
    first = NULL;
    last = NULL;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Elem* first = NULL;
    Elem* last = NULL;
    int n;

    cout << "Введіть кількість елементів: ";
    cin >> n;

    create(first, last, n);

    cout << "Початковий список: ";
    print(first);

    reverseList(first, last);

    cout << "Перевернутий список: ";
    print(first);

    clear(first, last);
    return 0;
}