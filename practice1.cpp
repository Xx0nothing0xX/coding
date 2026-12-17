#include <iostream>
using namespace std;

// Linked list simulated with arrays.
// "Pointer" = array index, -1 plays the role of nullptr.
const int MAX = 100;
int val[MAX];
int nxt[MAX];
int head = -1;      // index of first node (-1 = empty list)
int freeHead = 0;   // index of first free slot (free slots form their own list)

void init() {
    for (int i = 0; i < MAX - 1; i++) nxt[i] = i + 1;
    nxt[MAX - 1] = -1;
    head = -1;
    freeHead = 0;
}

// like "new Node"
int allocNode() {
    if (freeHead == -1) return -1;   // overflow
    int i = freeHead;
    freeHead = nxt[i];
    return i;
}

// like "delete node"
void freeNode(int i) {
    nxt[i] = freeHead;
    freeHead = i;
}

void insertFront(int x) {
    int n = allocNode();
    if (n == -1) { cout << "Overflow\n"; return; }
    val[n] = x;
    nxt[n] = head;
    head = n;
}

void insertEnd(int x) {
    int n = allocNode();
    if (n == -1) { cout << "Overflow\n"; return; }
    val[n] = x;
    nxt[n] = -1;
    if (head == -1) { head = n; return; }
    int cur = head;
    while (nxt[cur] != -1) cur = nxt[cur];
    nxt[cur] = n;
}

void insertAfter(int key, int x) {
    int cur = head;
    while (cur != -1 && val[cur] != key) cur = nxt[cur];
    if (cur == -1) { cout << key << " not found\n"; return; }
    int n = allocNode();
    if (n == -1) { cout << "Overflow\n"; return; }
    val[n] = x;
    nxt[n] = nxt[cur];   // new node points to what cur pointed to
    nxt[cur] = n;        // then cur points to new node (order matters)
}

void deleteValue(int x) {
    int cur = head, prev = -1;
    while (cur != -1 && val[cur] != x) { prev = cur; cur = nxt[cur]; }
    if (cur == -1) { cout << x << " not found\n"; return; }
    if (prev == -1) head = nxt[cur];   // deleting the head
    else nxt[prev] = nxt[cur];
    freeNode(cur);
}

int search(int x) {
    for (int cur = head; cur != -1; cur = nxt[cur])
        if (val[cur] == x) return cur;
    return -1;
}

void display() {
    for (int cur = head; cur != -1; cur = nxt[cur])
        cout << val[cur] << " -> ";
    cout << "NULL\n";
}

int main() {
    init();
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertFront(5);
    display();            // 5 -> 10 -> 20 -> 30 -> NULL

    insertAfter(20, 25);
    display();            // 5 -> 10 -> 20 -> 25 -> 30 -> NULL

    deleteValue(20);
    display();            // 5 -> 10 -> 25 -> 30 -> NULL

    deleteValue(5);       // delete head
    display();            // 10 -> 25 -> 30 -> NULL

    int idx = search(25);
    if (idx != -1) cout << "25 found at array index " << idx << "\n";
    else cout << "25 not found\n";

    return 0;
}