//Program for deletion from end in singly linked list in C++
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
  int calcSize ();
  void deleteEnd ();
  void display ();
  void insert (int data);
};

void LinkedList::deleteEnd ()
{
  Node *temp = head;
  Node *previous;

  // Can't delete from empty Linked List
  if (head == NULL)
    {
      cout << ("\nEmpty List, can't delete");
      return;
    }

  // if Linked List has only 1 node
  if (temp->next == NULL)
    {
      cout << "\nValue Deleted: " << head->data;
      head = NULL;
      return;
    }

  // else traverse to the last node
  while (temp->next != NULL)
    {
      // store previous link node as we need to change its next val
      previous = temp;
      temp = temp->next;
    }

  // Curr assign 2nd last node's next to Null
  previous->next = NULL;

  cout << "\nValue Deleted: " << temp->data;
  // delete the last node
  free (temp);
  // 2nd last now becomes the last node
}

void LinkedList::insert (int data)
{

  Node *newNode = new Node ();

  newNode->data = data;
  newNode->next = head;

  // assigned head to newNode
  head = newNode;
}

void LinkedList::display ()
{

  Node *node = new Node ();
  node = head;

  cout << "\nLinked List: ";

  //as linked list will end when Node is Null
  while (node != NULL)
    {
      cout << node->data << " ";
      node = node->next;
    }
  cout << endl;
}

int main ()
{
  LinkedList *list = new LinkedList ();
  list->insert (4);
  list->insert (5);
  list->insert (6);
  list->insert (7);
  list->insert (8);
  list->insert (9);
  list->insert (10);

  list->display ();

  list->deleteEnd ();
  list->deleteEnd ();
  list->deleteEnd ();

  list->display ();

  return 0;
}
