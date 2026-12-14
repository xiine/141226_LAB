#include <iostream>
#include <stdio.h>
using namespace std;

void insertNode(int key, string data);
void displayList();
void deleteElement(Node* elementToDelete);

struct Node {
    int key = -1;
    string data = "";
    Node* next = nullptr;
};

Node* head = nullptr;
Node* lastAdded = nullptr;

void insertNode(int key, string data) {
    Node* newNode = new Node();
    newNode->key = key;
    newNode->data = data;
    newNode->next = nullptr;

    // Zadanie 1
    lastAdded = head;
    if (head == nullptr) {
        head = newNode;
    }
    else {
        lastAdded->next = newNode;
        lastAdded = newNode;
    }
}

void displayList() {
    Node* temp = head;
    while (temp != nullptr) {
        cout << "Key: " << temp->key << ", Data: " << temp->data << endl;
        temp = temp->next;
    }
}

void deleteElement(Node* elementToDelete) {
    if (head == elementToDelete && elementToDelete->next == nullptr) {
        delete elementToDelete;
    }
}

int main() {
    // Zadanie 1
    /*int n, key;
    string data;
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

    cout << "The entire list:" << endl;
    displayList();*/

    cout << "MENU\n"
        << "1. dodaj nowy element\n"
        << "2. usun element\n"
        << "3. pokaz liste\n"
        << "9. wyjdz";

    int a;
    cout << "Podaj opcje z menu: ";
    cin >> a;
    switch (a) {
        case 1:
            int n, key;
            string data;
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
            displayList();
            int b;
            cout << "Ktory element chcesz usunac: ";
            cin >> b;
            
            Node* elem = head;
            while (elem->key != b) {
                elem = elem->next;
            }
            Node* elementToRemove = elem;
            deleteElement(elementToRemove);
            break;
        case 3:
            displayList();
            break;
        case 9:
            break;
        default:
            cout << "cos";
    }
}
