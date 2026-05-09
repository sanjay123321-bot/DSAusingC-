#include <iostream>
using namespace std;
void create(int);
void deletion_beginning();
void display();
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};
struct node *head;
int main ()
{
    int choice,item;
     do
    {
       cout<<"\n1.Append List\n2. Delete node from beginning\n3.Traverse\n 3.Exit\n 4.Enter your choice?";
        cin>>choice;
        switch(choice)
        {
            case 1:
            cout<<"\nEnter the item\n";
            cin>>item;
             create(item);
            break;
            case 2:
            deletion_beginning();
            break;
            case 3:
            display();
            break;
            case 4:
            exit(0);
            break;
            default:
            cout<<"\nPlease Enter valid choice\n";
        }

    }while(choice != 4);
    return 0;

}
void create(int item)
{
   struct node *ptr = (struct node *) malloc(sizeof(struct node));
   struct node *temp;
    if(ptr == NULL)
   {
       cout<<"\nOVERFLOW\n";
   }
   else
   {
        ptr->data=item;
       if(head == NULL)
       {
           head = ptr;
           ptr -> next = head;
           ptr -> prev = head;
       }
       else
       {
          temp = head;
          while(temp->next !=head)
          {
              temp = temp->next;
          }
          temp->next = ptr;
          ptr ->prev=temp;
          head -> prev = ptr;
           ptr -> next = head;
        }
   }
     cout<<"\nNode Inserted\n";
}
void deletion_beginning()
{
    struct node *temp;
    if(head == NULL)
    {
        cout<<"\n UNDERFLOW\n";
    }
    else if(head->next == head)
    {
        head = NULL;
        free(head);
        "\nNode Deleted\n";
    }
    else
    {
        temp = head;
        while(temp -> next != head)
        {
            temp = temp -> next;
        }
        temp -> next = head -> next;
        head -> next -> prev = temp;
        free(head);
        head = temp -> next;
        cout<<"\nNode Deleted\n";
    }

}
void display()
{
    struct node *ptr;
    ptr=head;
    if(head == NULL)
    {
        cout<<"\nnothing to print";
    }
    else
    {
        cout<<"\n printing values ... \n";

        while(ptr -> next != head)
        {

            cout<<" "<<ptr -> data;
            ptr = ptr -> next;
        }
        cout<<"\n"<<ptr -> data;
    }

}
