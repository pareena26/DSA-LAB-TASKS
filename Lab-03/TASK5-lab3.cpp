#include <iostream>
using namespace std;

struct Node {
    char val;
    Node* next;
    Node(char v) {
        val = v;
        next = nullptr;
    }
};

class List {
    Node* head;
    Node* tail;
public:
    List() {
        head = tail = nullptr;
    }

    void pushBack(char v) {
        Node* n = new Node(v);
        if (!head) {
            head = tail = n;
        } else {
            tail->next = n;
            tail = n;
        }
    }

    void pushFront(char v) {
        Node* n = new Node(v);
        if (!head) {
            head = tail = n;
        } else {
            n->next = head;
            head = n;
        }
    }

    List clone() {
        List copy;
        Node* t = head;
        while (t) {
            copy.pushBack(t->val);
            t = t->next;
        }
        return copy;
    }

    void reverse() {
        Node* prev = nullptr;
        Node* curr = head;
        Node* nxt = nullptr;
        tail = head;
        while (curr) {
            nxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }
        head = prev;
    }

    bool checkPalindrome() {
        List dup = clone();
        dup.reverse();
        Node* a = head;
        Node* b = dup.head;
        while (a && b) {
            if (a->val != b->val) return false;
            a = a->next;
            b = b->next;
        }
        return true;
    }

    void print() {
        Node* t = head;
        while (t) {
            cout << t->val << " -> ";
            t = t->next;
        }
        cout << "NULL\n";
    }
};

int main() {
    List l1;
    int nums[] = {1, 0, 2, 1};
    for (int x : nums) l1.pushBack(x + '0');

    cout << "List 1: ";
    l1.print();
    cout << (l1.checkPalindrome() ? "Palindrome\n" : "Not Palindrome\n");

    List l2;
    string text = "LEVEL";
    for (char c : text) l2.pushBack(c);

    cout << "\nList 2: ";
    l2.print();
    cout << (l2.checkPalindrome() ? "Palindrome\n" : "Not Palindrome\n");

    return 0;
}
