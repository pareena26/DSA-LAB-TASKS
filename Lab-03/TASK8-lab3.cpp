#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* prev;
    Node(int d) {
        val = d;
        next = prev = nullptr;
    }
};

class DList {
    Node* first;
    Node* last;
public:
    DList() {
        first = last = nullptr;
    }

    void pushFront(int v) {
        Node* n = new Node(v);
        if (!first) {
            first = last = n;
        } else {
            n->next = first;
            first->prev = n;
            first = n;
        }
    }

    void pushBack(int v) {
        Node* n = new Node(v);
        if (!last) {
            first = last = n;
        } else {
            last->next = n;
            n->prev = last;
            last = n;
        }
    }

    static DList mergeLists(DList &a, DList &b) {
        if (!a.first) return b;
        if (!b.first) return a;

        a.last->next = b.first;
        b.first->prev = a.last;

        DList c;
        c.first = a.first;
        c.last = b.last;
        return c;
    }

    void show() {
        Node* t = first;
        while (t) {
            cout << t->val << " -> ";
            t = t->next;
        }
        cout << "NULL\n";
    }
};

int main() {
    DList l1;
    int arr1[] = {11, 22, 33};
    for (int x : arr1) l1.pushBack(x);
    cout << "List A: ";
    l1.show();

    DList l2;
    int arr2[] = {44, 55, 66, 77};
    for (int x : arr2) l2.pushBack(x);
    cout << "List B: ";
    l2.show();

    DList merged = DList::mergeLists(l1, l2);
    cout << "Merged List: ";
    merged.show();

    return 0;
}
