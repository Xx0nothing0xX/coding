#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int x) : data(x), next(nullptr) {}
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList() : head(nullptr) {}

    // destructor: free every node when the list goes out of scope
    ~LinkedList() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void insertFront(int x) {
        Node* n = new Node(x);
        n->next = head;
        head = n;
    }

    void insertEnd(int x) {
        Node* n = new Node(x);
        if (head == nullptr) { head = n; return; }
        Node* cur = head;
        while (cur->next != nullptr) cur = cur->next;
        cur->next = n;
    }

    void insertAfter(int key, int x) {
        Node* cur = head;
        while (cur != nullptr && cur->data != key) cur = cur->next;
        if (cur == nullptr) { cout << key << " not found\n"; return; }
        Node* n = new Node(x);
        n->next = cur->next;   // new node first takes over the rest
        cur->next = n;         // then cur links to new node
    }

    void deleteValue(int x) {
        Node* cur = head;
        Node* prev = nullptr;
        while (cur != nullptr && cur->data != x) { prev = cur; cur = cur->next; }
        if (cur == nullptr) { cout << x << " not found\n"; return; }
        if (prev == nullptr) head = cur->next;   // deleting the head
        else prev->next = cur->next;
        delete cur;
    }

    bool search(int x) {
        for (Node* cur = head; cur != nullptr; cur = cur->next)
            if (cur->data == x) return true;
        return false;
    }

    void display() {
        for (Node* cur = head; cur != nullptr; cur = cur->next)
            cout << cur->data << " -> ";
        cout << "NULL\n";
    }
};

int main() {
    LinkedList l;
    l.insertEnd(10);
    l.insertEnd(20);
    l.insertEnd(30);
    l.insertFront(5);
    l.display();            // 5 -> 10 -> 20 -> 30 -> NULL

    l.insertAfter(20, 25);
    l.display();            // 5 -> 10 -> 20 -> 25 -> 30 -> NULL

    l.deleteValue(20);
    l.display();            // 5 -> 10 -> 25 -> 30 -> NULL

    l.deleteValue(5);       // delete head
    l.display();            // 10 -> 25 -> 30 -> NULL

    cout << "25 " << (l.search(25) ? "found" : "not found") << "\n";
    return 0;
}