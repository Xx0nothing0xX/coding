#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
    Node(int x) : data(x), next(nullptr), prev(nullptr) {}
};

Node* head = nullptr;   // first node
Node* tail = nullptr;   // last node

void insertFront(int x) {
    Node* n = new Node(x);
    n->next = head;
    if (head != nullptr) head->prev = n;
    else tail = n;                   // list was empty
    head = n;
}

void insertEnd(int x) {
    Node* n = new Node(x);
    n->prev = tail;
    if (tail != nullptr) tail->next = n;
    else head = n;                   // list was empty
    tail = n;
}

void insertAfter(int key, int x) {
    Node* cur = head;
    while (cur != nullptr && cur->data != key) cur = cur->next;
    if (cur == nullptr) { cout << key << " not found\n"; return; }

    Node* n = new Node(x);
    n->next = cur->next;             // 1. new -> right neighbour
    n->prev = cur;                   // 2. new <- cur
    if (cur->next != nullptr) cur->next->prev = n;   // 3. right neighbour <- new
    else tail = n;                   // inserted at the end
    cur->next = n;                   // 4. cur -> new
}

void deleteValue(int x) {
    Node* cur = head;
    while (cur != nullptr && cur->data != x) cur = cur->next;
    if (cur == nullptr) { cout << x << " not found\n"; return; }

    if (cur->prev != nullptr) cur->prev->next = cur->next;
    else head = cur->next;           // deleting the head

    if (cur->next != nullptr) cur->next->prev = cur->prev;
    else tail = cur->prev;           // deleting the tail

    delete cur;
}

Node* search(int x) {
    for (Node* cur = head; cur != nullptr; cur = cur->next)
        if (cur->data == x) return cur;
    return nullptr;
}

void displayForward() {
    if (head == nullptr) { cout << "List is empty\n"; return; }
    cout << "NULL <-> ";
    for (Node* cur = head; cur != nullptr; cur = cur->next)
        cout << cur->data << " <-> ";
    cout << "NULL\n";
}

void displayBackward() {
    if (tail == nullptr) { cout << "List is empty\n"; return; }
    cout << "NULL <-> ";
    for (Node* cur = tail; cur != nullptr; cur = cur->prev)
        cout << cur->data << " <-> ";
    cout << "NULL\n";
}

void freeList() {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
    tail = nullptr;
}

int main() {
    int choice, x, key;

    do {
        cout << "\n--- Doubly Linked List ---\n"
             << "1. Insert at front\n"
             << "2. Insert at end\n"
             << "3. Insert after a value\n"
             << "4. Delete a value\n"
             << "5. Search\n"
             << "6. Display forward\n"
             << "7. Display backward\n"
             << "0. Exit\n"
             << "Enter choice: ";
        if (!(cin >> choice)) break;   // stop on bad/ended input

        switch (choice) {
            case 1:
                cout << "Value: "; cin >> x;
                insertFront(x);
                break;
            case 2:
                cout << "Value: "; cin >> x;
                insertEnd(x);
                break;
            case 3:
                cout << "Insert after which value: "; cin >> key;
                cout << "New value: "; cin >> x;
                insertAfter(key, x);
                break;
            case 4:
                cout << "Value to delete: "; cin >> x;
                deleteValue(x);
                break;
            case 5:
                cout << "Value to search: "; cin >> x;
                if (search(x) != nullptr) cout << x << " found\n";
                else cout << x << " not found\n";
                break;
            case 6:
                displayForward();
                break;
            case 7:
                displayBackward();
                break;
            case 0:
                cout << "Bye\n";
                break;
            default:
                cout << "Invalid choice\n";
        }
    } while (choice != 0);

    freeList();
    return 0;
}