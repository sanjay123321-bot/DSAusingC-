//C++ Program for insertion at beginning in circular linked list
#include<iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *next;
};

class LinkedList
{
private:
  Node * head;
public:
  LinkedList ()
  {				// constructor
    head = NULL;
  }
  void insertStart (int data);
  void display ();
};

void LinkedList::insertStart (int data)
{
  Node *newNode = new Node ();
  newNode->data = data;

  // if first node is being inserted
  if (head == NULL)
    {
      head = newNode;
      head->next = head;

      cout << newNode->data << " inserted" << endl;
      return;
    }

  // if had more than 1 node do below
  Node *curr = head;

  // traverse till last node in circular Linked List
  while (curr->next != head)
    {
      curr = curr->next;
    }

  curr->next = newNode;
  newNode->next = head;

  head = newNode;
  cout << newNode->data << " inserted" << endl;
}

void LinkedList::display ()
{

  cout << "\nCircular Linked List : " << endl;

  // if circular linked list is empty currently
  if (head == NULL)
    return;

  Node *temp = head;

  // since we need to take care of circular nature of linked list
  do
    {
      cout << temp->data << " ";
      temp = temp->next;

    }
  while (temp != head);
  cout << endl;
}

int main ()
{

  // first node will be null at creation
  LinkedList *circular_list = new LinkedList ();

  circular_list->insertStart (1);
  circular_list->insertStart (2);
  circular_list->insertStart (3);
  circular_list->insertStart (4);
  circular_list->insertStart (5);

  circular_list->display ();
  return 0;
}
