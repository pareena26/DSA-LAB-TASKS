#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;

    Node(int v) {
        data = v;
        next = nullptr;
    }
};

class linkedlist {
public:
    Node *head, *tail;

    linkedlist() {
        head = tail = NULL;
    }

    void inset_at_end(int val) {
        if (head == NULL) {
            Node *newnode = new Node(val);
            head = newnode;
        } else {
            Node *temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            Node *newnodee = new Node(val);
            temp->next = newnodee;
        }
    }

    void deletee(int val) {
        if (head == NULL) {
            cout << "No list exist" << endl;
            return;
        }

        Node *temp = head;
        Node *pre = NULL;

        while (temp != NULL && temp->data != val) {
            pre = temp;
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << val << " not found in list" << endl;
            return;
        }

        if (temp == head) {
            head = head->next;
        } else {
            pre->next = temp->next;
        }

        delete temp;
    }

    void display() {
        Node *temp = head;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    linkedlist l;

    // inserting some values
    l.inset_at_end(2);
    l.inset_at_end(4);
    l.inset_at_end(6);
    l.inset_at_end(8);
    l.inset_at_end(6);

    cout << "Original List: ";
    l.display();

    // deleting values
    l.deletee(6);
    cout << "After deleting 6: ";
    l.display();

    l.deletee(10); // not present
    cout << "After trying to delete 10: ";
    l.display();

    l.deletee(2);
    cout << "After deleting 2: ";
    l.display();

    return 0;
}
