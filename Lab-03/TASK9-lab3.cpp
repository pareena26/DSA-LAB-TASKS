#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node(int d) {
        val = d;
        next = nullptr;
    }
};

Node* reverseList(Node* h) {
    Node* prev = nullptr;
    Node* cur = h;
    while (cur) {
        Node* nxt = cur->next;
        cur->next = prev;
        prev = cur;
        cur = nxt;
    }
    return prev;
}

class SList {
    Node* head;
    Node* tail;
public:
    SList() {
        head = tail = nullptr;
    }

    void append(int v) {
        Node* n = new Node(v);
        if (!head) {
            head = tail = n;
        } else {
            tail->next = n;
            tail = n;
        }
    }

    void print() {
        Node* t = head;
        while (t) {
            cout << t->val;
            if (t->next) cout << " -> ";
            t = t->next;
        }
        cout << endl;
    }

    void rearrangeList() {
        if (!head || !head->next) return;

        Node* odd = head;
        Node* even = head->next;
        Node* evenStart = even;

        while (odd->next && even->next) {
            odd->next = even->next;
            odd = odd->next;

            if (odd->next) {
                even->next = odd->next;
                even = even->next;
            } else {
                even->next = nullptr;
                break;
            }
        }

        even->next = nullptr;

        evenStart = reverseList(evenStart);

        odd->next = evenStart;
    }
};

int main() {
    SList lst;
    int arr[] = {10, 4, 9, 1, 3, 5, 9, 4};
    for (int x : arr) lst.append(x);

    cout << "Original: ";
    lst.print();

    lst.rearrangeList();

    cout << "Rearranged: ";
    lst.print();

    return 0;
}
