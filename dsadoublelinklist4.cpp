//Doubly Linked List Insertion in C++ at begining , at nth place, at last
#include<iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *next;
  Node *prev;
};

void insertStart (Node ** head, int data)
{

  Node *new_node = new Node ();

  new_node->data = data;
  new_node->next = *head;
  new_node->prev = NULL;

  // if DLL had already >=1 nodes
  if (*head != NULL)
    (*head)->prev = new_node;

  // changing head to this
  *head = new_node;
}

void insertLast (Node ** head, int data)
{

  Node *new_node = new Node ();

  // assign data
  // since this will be the last node its next will be NULL
  new_node->data = data;
  new_node->next = NULL;

  //if we are entering the first node
  if (*head == NULL)
    {
      *head = new_node;
      new_node->prev = NULL;
      return;
    }

  struct Node *last = *head;

  // traverse to the current last node
  while (last->next != NULL)
    last = last->next;

  // assign current last node's next to this new node
  // also assign new node's prev to this 'last' node
  last->next = new_node;
  new_node->prev = last;
  // new_node becomes the last node now
}

int countItems (Node * node)
{
  int count = 0;

  while (node != NULL)
    {
      node = node->next;
      count++;
    }
  return count;
}

void insertAfter (int n, int data, Node ** head)
{
  int len = countItems (*head);

  // if insertion position is 0 means entering at start
  if (n == 0)
    {
      insertStart (head, data);
      return;
    }
  // means inserting after last item
  if (n == len)
    {
      insertLast (head, data);
      return;
    }

  // else insertion will happen somewhere in the middle


  if (n < 1 || len < n)
    cout << "Invalid position" << endl; else { Node *new_node = new Node (); new_node->data = data;
      new_node->next = NULL;
      new_node->prev = NULL;

      // nthNode used to traverse the Linked List
      struct Node *nthNode = *head;

      // traverse till the nth node
      while (--n)
	{
	  nthNode = nthNode->next;
	}

      struct Node *nextNode = nthNode->next;	// (n+1)th node

      // assigning (n+1)th node's previous to this new node
      nextNode->prev = new_node;

      // new_node's next assigned to (n+1)th node
      new_node->next = nextNode;
      // new_node's previous assigned to nth node
      new_node->prev = nthNode;

      // assign nth node's next to new_node
      nthNode->next = new_node;
    }
}

void display (Node * node)
{
  Node *end = NULL;

  cout << "Reading DLL Forward: ";
  while (node != NULL)
    {
      cout << node->data << " "; end = node; node = node->next;
    }

  cout << "\nReading DLL Backward: ";

  while (end != NULL)
    {
      cout << end->data << " "; end = end->prev;
    }
  cout << "\n\n";
}

int main ()
{

  Node *head = NULL;

  insertStart (&head, 6);
  insertStart (&head, 4);
  insertStart (&head, 2);

  display (head);

  insertLast (&head, 8);
  insertLast (&head, 12);
  insertLast (&head, 14);

  display (head);

  //Inserts after 4th position
  insertAfter (4, 10, &head);

  display (head);
  return 0;
}
Output
Reading DLL Forward: 2 4 6
Reading DLL Backward: 6 4 2

Reading DLL Forward: 2 4 6 8 12 14
Reading DLL Backward: 14 12 8 6 4 2

Reading DLL Forward: 2 4 6 8 10 12 14
Reading DLL Backward: 14 12 10 8 6 4 2
