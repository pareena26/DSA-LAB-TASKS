#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};

class List {
    Node* head;
    Node* tail;
public:
    List() {
        head = tail = nullptr;
    }

    void addNode(int v) {
        Node* n = new Node(v);
        if (!head) {
            head = tail = n;
        } else {
            tail->next = n;
            tail = n;
        }
    }

    void show() {
        if (!head) {
            cout << "List is empty\n";
            return;
        }
        Node* t = head;
        while (t) {
            cout << t->val;
            if (t->next) cout << " -> ";
            t = t->next;
        }
        cout << endl;
    }

    void evenBeforeOdd() {
        if (!head || !head->next) return;

        Node* evenHead = nullptr;
        Node* evenLast = nullptr;
        Node* oddHead = nullptr;
        Node* oddLast = nullptr;

        Node* curr = head;
        while (curr) {
            if (curr->val % 2 == 0) {
                if (!evenHead) {
                    evenHead = evenLast = curr;
                } else {
                    evenLast->next = curr;
                    evenLast = curr;
                }
            } else {
                if (!oddHead) {
                    oddHead = oddLast = curr;
                } else {
                    oddLast->next = curr;
                    oddLast = curr;
                }
            }
            curr = curr->next;
        }

        if (evenHead) {
            head = evenHead;
            evenLast->next = oddHead;
            if (oddHead) {
                oddLast->next = nullptr;
                tail = oddLast;
            } else {
                tail = evenLast;
            }
        } else {
            head = oddHead;
            tail = oddLast;
            if (tail) tail->next = nullptr;
        }
    }
};

int main() {
    List a;
    int arr1[] = {17, 15, 8, 12, 10, 5, 4, 1, 7, 6};
    for (int x : arr1) a.addNode(x);
    cout << "Input: ";
    a.show();
    a.evenBeforeOdd();
    cout << "Output: ";
    a.show();
    cout << endl;

    List b;
    int arr2[] = {2, 4, 6, 8};
    for (int x : arr2) b.addNode(x);
    cout << "Input: ";
    b.show();
    b.evenBeforeOdd();
    cout << "Output: ";
    b.show();
    cout << endl;

    List c;
    int arr3[] = {1, 3, 5, 7};
    for (int x : arr3) c.addNode(x);
    cout << "Input: ";
    c.show();
    c.evenBeforeOdd();
    cout << "Output: ";
    c.show();
    cout << endl;

    return 0;
}
