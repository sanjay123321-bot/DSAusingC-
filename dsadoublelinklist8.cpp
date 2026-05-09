//Doubly Linked List deletion in C++ at begining , at nth place, at last
#include<iostream>
#include<stdlib.h>
using namespace std;

struct Node
{
  int data;
  struct Node *next;
  struct Node *prev;
};
int countItems (struct Node *node);

void insert (struct Node **head, int data)
{

  struct Node *new_node = (struct Node *) malloc (sizeof (struct Node));

  new_node->data = data;
  new_node->next = *head;
  new_node->prev = NULL;

  // If the linked list already had atleast 1 node
  if (*head != NULL)
    (*head)->prev = new_node;

  // new_node will become head
  *head = new_node;
}

void deleteStart (struct Node **head)
{
  struct Node *temp = *head;

  // if DLL is empty
  if (*head == NULL)
    {
      cout << "Linked List Empty, nothing to delete\n";
      return;
    }

  // if Linked List has only 1 node
  if (temp->next == NULL)
    {
      cout << temp->data << " deleted\n";
      *head = NULL;
      return;
    }

  // move head to next node
  *head = (*head)->next;
  // assign head node's previous to NULL
  (*head)->prev = NULL;

  cout <<endl<< temp->data << " deleted\n";
  free (temp);
}

void deleteLast (struct Node **head)
{
  struct Node *temp = *head;

  // if DLL is empty
  if (*head == NULL)
    {
      cout << ("DLL empty can't delete\n");
      return;
    }

  // if Linked List has only 1 node
  if (temp->next == NULL)
    {
      cout << temp->data << " deleted\n";
      *head = NULL;
      return;
    }

  // else traverse to the last node
  while (temp->next != NULL)
    temp = temp->next;

  struct Node *secondLast = temp->prev;

  // Curr assign 2nd last node's next to Null
  secondLast->next = NULL;

  cout <<endl<< temp->data << " deleted\n";
  free (temp);
}

void deleteNthNode (struct Node **head, int n)
{
  //if the head node itself needs to be deleted
  int len = countItems (*head);

  // not valid
  if (n < 1 || n > len)
    {
      cout << "Not a valid position\n";
      return;
    }

  // delete the first node
  if (n == 1)
    {
      deleteStart (head);
      return;
    }

  if (n == len)
    {
      deleteLast (head);
      return;
    }

  struct Node *temp = *head;

  // traverse to the nth node
  while (--n)
    {
      temp = temp->next;
    }

  struct Node *previousNode = temp->prev;	// (n-1)th node
  struct Node *nextNode = temp->next;	// (n+1)th node

  // assigning (n-1)th node's next pointer to (n+1)th node
  previousNode->next = temp->next;

  // assigning (n+1)th node's previous pointer to (n-1)th node
  nextNode->prev = temp->prev;

  // deleting nth node
 cout << endl<<temp->data << " deleted\n";
  free (temp);
}

// required for deleteNthNode
int countItems (struct Node *node)
{

  int items = 0;
  while (node != NULL)
    {
      node = node->next;
      items++;
    }

  return items;
}

//function to print the doubly linked list
void display (struct Node *node)
{
  struct Node *end = NULL;

  cout << "Reading DLL Forward: ";
  while (node != NULL)
    {
      cout << node->data << " ";
      end = node;
      node = node->next;
    }
}

int main ()
{
  struct Node *head = NULL;

  insert (&head, 2);
  insert (&head, 24);
  insert (&head, 8);
  insert (&head, 10);
  insert (&head, 32);
  insert (&head, 14);

  display (head);

  deleteStart (&head);
  display (head);

  deleteLast (&head);
  display (head);

  // delete 3rd node
  deleteNthNode (&head, 3);
  display (head);

 return 0;
}
