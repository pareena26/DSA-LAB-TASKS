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

public:
  void insertAtend(int val)
  {
    Node *newnode = new Node(val);
    if (head == NULL)
    {
      head = newnode;
    }
    else
    {
      Node *temp = head;
      while (temp->next != NULL)
      {
        temp = temp->next;
      }
      temp->next = newnode;
    }
  }

  void insertAtStart(int val)
  {
    if (head == NULL)

    {
      Node *newnode = new Node(val);
      head = newnode;
      head = tail;
    }
    else
    {
      Node *newnode = new Node(val);
      newnode->next = head;
      head = newnode;
    }
  }

  void insert_at_pos(int val, int pos)
  {
    Node *temp = head;
    for (int i = 0; i < (pos - 2); i++)
    {
      temp = temp->next;
    }
    Node *newnod = new Node(val);
    newnod->next = temp->next;
    temp->next = newnod;
  }

  void deletee(int val)
  {
    if (head != NULL)
    {
      Node *temp = head;
      Node *pre = NULL;
      while (temp->data != val)
      {
        pre = temp;
        temp = temp->next;
      }

      pre->next = temp->next;
      delete temp;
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

  int arr[5] = {3, 1, 2, 5, 8};
  for (int i = 0; i < 5; i++)
  {
    l.insertAtend(arr[i]);
  }
  cout << "Before changes: ";
  l.display();
  
  l.insertAtend(9);
  l.insertAtStart(4);
  l.insert_at_pos(11, 3);

  cout << endl;
  l.deletee(2);
  l.deletee(1);
  l.deletee(5);
  
  cout << "After changes: ";
  l.display();
}