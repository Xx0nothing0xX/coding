#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(nullptr) {}
};

// head is passed by reference (Node*&) so functions can change it
void insertFront(Node*& head, int x) {
    Node* n = new Node(x);
    n->next = head;
    head = n;
}

void insertEnd(Node*& head, int x) {
    Node* n = new Node(x);
    if (head == nullptr) { head = n; return; }
    Node* cur = head;
    while (cur->next != nullptr) cur = cur->next;
    cur->next = n;
}

void insertAfter(Node* head, int key, int x) {
    Node* cur = head;
    while (cur != nullptr && cur->data != key) cur = cur->next;
    if (cur == nullptr) { cout << key << " not found\n"; return; }
    Node* n = new Node(x);
    n->next = cur->next;   // new node takes over the rest first
    cur->next = n;         // then cur links to new node
}

void deleteValue(Node*& head, int x) {
    Node* cur = head;
    Node* prev = nullptr;
    while (cur != nullptr && cur->data != x) { prev = cur; cur = cur->next; }
    if (cur == nullptr) { cout << x << " not found\n"; return; }
    if (prev == nullptr) head = cur->next;   // deleting the head
    else prev->next = cur->next;
    delete cur;
}

bool search(Node* head, int x) {
    for (Node* cur = head; cur != nullptr; cur = cur->next)
        if (cur->data == x) return true;
    return false;
}

void display(Node* head) {
    for (Node* cur = head; cur != nullptr; cur = cur->next)
        cout << cur->data << " -> ";
    cout << "NULL\n";
}

void freeList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* head = nullptr;

    insertEnd(head, 10);
    insertEnd(head, 20);
    insertEnd(head, 30);
    insertFront(head, 5);
    display(head);              // 5 -> 10 -> 20 -> 30 -> NULL

    insertAfter(head, 20, 25);
    display(head);              // 5 -> 10 -> 20 -> 25 -> 30 -> NULL

    deleteValue(head, 20);
    display(head);              // 5 -> 10 -> 25 -> 30 -> NULL

    deleteValue(head, 5);       // delete head
    display(head);              // 10 -> 25 -> 30 -> NULL

    cout << "25 " << (search(head, 25) ? "found" : "not found") << "\n";

    freeList(head);
    return 0;
}