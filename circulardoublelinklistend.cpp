#include <iostream>
using namespace std;
void  insertion_last(int);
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
       cout<<"\n1.Append List\n2. Traverse\n 3.Exit\n 4.Enter your choice?";
        cin>>choice;
        switch(choice)
        {
            case 1:
            cout<<"\nEnter the item\n";
            cin>>item;
             insertion_last(item);
            break;
            case 2:
            display();
            break;
            case 3:
            exit(0);
            break;
            default:
            cout<<"\nPlease Enter valid choice\n";
        }

    }while(choice != 3);
    return 0;

}
void insertion_last(int item)
{
   struct node *ptr = (struct node *) malloc(sizeof(struct node));
   struct node *temp;
    if(ptr == NULL)
   {
       cout<<"\nOVERFLOW";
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
        cout<<" "<<ptr -> data;
    }

}
