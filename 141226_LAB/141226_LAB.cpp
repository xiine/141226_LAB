#include <iostream>
#include <stdio.h>
using namespace std;

struct Node {
    int key = -1;
    string data = "";
    Node* next = nullptr;
    Node* prev = nullptr;
};

Node* head = nullptr;
Node* tail = nullptr;

void insertNode(int key, string data);
void displayFront();
void deleteFirstElement();
void insertAfter(int key, string data, Node* searched);
Node* szukana(int key);

int main() {
    int n, key, search_key, option;
    string data;
    bool isWorking = true;

    while (isWorking) {
        cout << "=== MENU ===\n"
            << "1. Dodaj wartosci\n"
            << "2. Usun z poczatku\n"
            << "3. Dodaj wartosc na srodku"
            << "4. Wyswietl od poczatku do konca\n"
            << "5. Wyswietl od konca do poczatku\n"
            << "-1. Wyjdz";
        switch (option) {
            case 1:
                cout << "Enter the number of nodes: ";
                cin >> n;

                for (int i = 0; i < n; i++) {
                    cout << "Enter key and data for node " << i + 1 << ": " << endl;
                    cout << "Please write integer number: ";
                    cin >> key;
                    cout << "Please write any string: ";
                    cin >> data;
                    insertNode(key, data);
                }
                break;
            case 2:
                deleteFirstElement();
                break;
            case 3:
                cout << "Podaj klucz dla wartosci dodanej na srodku: ";
                cin >> key;
                cout << "Podaj dane dla wartosci dodanej na srodku: ";
                cin >> data;
                cout << "Podaj klucz dla wartosci po której dodajesz: ";
                cin >> search_key;
                insertAfter(key, data, szukana(search_key));
                break;
            case 4:
                displayListFront();
                break;
            case 5:
                displayListBack();
                break;
            case -1:
                isWorking = false;
                break;
            default:
                cout << "Nie ma takiej opcji!";
        }
    }
    
}

void displayListFront() {
    for (Node* tmp = head; tmp != tail; tmp = tmp->next)
        cout << "Key: " << tmp->key << ", Data: " << tmp->data << endl;
}

void displayListBack() {
    for (Node* tmp = tail; tmp != head; tmp = tmp->prev)
        cout << "Key: " << tmp->key << ", Data: " << tmp->data << endl;
}

void insertNode(int key, string data) {
    Node* newNode = new Node{key, data, nullptr, nullptr};

    if (head == nullptr) {
        head = newNode;
        tail = newNode;
        return;
    }
    newNode->prev = tail;
    tail->next = newNode;
    tail = newNode;
}


void deleteFirstElement() {
    Node* oldNode = head;
    head->next = head;
    delete oldNode;
}

Node* szukana(int key) {
    for (Node* tmp = head; tmp != nullptr; tmp = tmp->next)
        if (tmp->key == key)
            return tmp;
    return nullptr;
}

void insertAfter(int key, string data, Node* searched) {
    Node* newNode = new Node{key, data, searched->next, searched};
    
    searched->next->prev = newNode;
    searched->next = newNode;
}