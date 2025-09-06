#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;

    Node(int v)
    {
        data = v;
        next = nullptr;
    }
};

class linkedlist
{
public:
    Node *head, *tail;

    linkedlist()
    {
        head = tail = NULL;
    }
    void inset_at_end(int val)
    {
        if (head == NULL)
        {
            Node *newnode = new Node(val);
            head = newnode;
        }

        else
        {
            Node *temp = head;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            Node *newnodee = new Node(val);
            temp->next = newnodee;
        }
    }
    void move_AT_end(int num)
    {
        for (int i = 0; i < num; i++)
        {
            Node *temp = head->next;
            inset_at_end(head->data);
            delete head;
            head = temp;
        }
    }

    void display()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
    }
};

int main()
{
    linkedlist l;
    l.inset_at_end(5);
    l.inset_at_end(3);
    l.inset_at_end(1);
    l.inset_at_end(8);
    l.inset_at_end(6);
    l.inset_at_end(4);
    l.inset_at_end(2);

    cout << "Before Rotating: ";
    l.display();
    l.move_AT_end(3);

    cout << endl;
    cout << "After Rotating 3 times: ";
    l.display();
}