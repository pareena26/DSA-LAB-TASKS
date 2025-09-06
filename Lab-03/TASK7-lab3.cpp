#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int d) {
        val = d;
        next = nullptr;
    }
};

class CList {
    Node* head;
public:
    CList() {
        head = nullptr;
    }

    void addEnd(int v) {
        Node* n = new Node(v);
        if (!head) {
            head = n;
            n->next = n;
            return;
        }
        Node* t = head;
        while (t->next != head) t = t->next;
        t->next = n;
        n->next = head;
    }

    void addFront(int v) {
        Node* n = new Node(v);
        if (!head) {
            head = n;
            n->next = n;
            return;
        }
        Node* t = head;
        while (t->next != head) t = t->next;
        t->next = n;
        n->next = head;
        head = n;
    }

    void addAt(int v, int pos) {
        if (pos == 0) {
            addFront(v);
            return;
        }
        Node* n = new Node(v);
        Node* t = head;
        for (int i = 0; i < pos - 1; i++) t = t->next;
        n->next = t->next;
        t->next = n;
    }

    void remove(int v) {
        if (!head) return;
        Node* t = head;
        Node* p = nullptr;
        do {
            if (t->val == v) {
                if (t == head) {
                    Node* last = head;
                    while (last->next != head) last = last->next;
                    head = head->next;
                    last->next = head;
                } else {
                    p->next = t->next;
                }
                delete t;
                return;
            }
            p = t;
            t = t->next;
        } while (t != head);
        cout << v << " not in list\n";
    }

    void show() {
        if (!head) {
            cout << "Empty\n";
            return;
        }
        Node* t = head;
        do {
            cout << t->val << " -> ";
            t = t->next;
        } while (t != head);
        cout << "repeat\n";
    }

    ~CList() {
        if (!head) return;
        Node* t = head->next;
        while (t != head) {
            Node* nxt = t->next;
            delete t;
            t = nxt;
        }
        delete head;
    }
};

int main() {
    CList c;

    c.addFront(10);
    c.addFront(20);
    c.addFront(30);
    c.show();

    c.addEnd(40);
    c.addEnd(50);
    c.show();

    c.addAt(99, 2);
    c.show();

    c.remove(20);
    c.show();

    return 0;
}
