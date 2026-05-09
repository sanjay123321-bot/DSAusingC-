#include <iostream>
using namespace std;
struct node
{
    int data;
    struct node *next;
};
struct node *front;
struct node *rear;
void insert();
void deleted();
void display();
int main ()
{
    int choice;
    while(choice != 4)
    {
        cout<<"\n*************************Main Menu*****************************\n";

        cout<<"\n1.insert an element\n2.Delete an element\n3.Display the queue\n4.Exit\n";
        cout<<"\nEnter your choice ?";
     cin>> choice;
        switch(choice)
        {
            case 1:
            insert();
            break;
            case 2:
            deleted();
            break;
            case 3:
            display();
            break;
            case 4:
            exit(0);
            break;
            default:
           cout<<"\nEnter valid choice??\n";
        }
    }
    return 0;
}
void insert()
{
    struct node *ptr;
    int item;

    ptr = (struct node *) malloc (sizeof(struct node));
    if(ptr == NULL)
    {
        cout<<"\nOVERFLOW\n";
        return;
    }
    else
    {
       cout<<"\nEnter value?\n";
        cin>>item;
        ptr -> data = item;
        if(front == NULL)
        {
            front = ptr;
            rear = ptr;
            front -> next = NULL;
            rear -> next = NULL;
        }
        else
        {
            rear -> next = ptr;
            rear = ptr;
            rear->next = NULL;
        }
    }
}
void deleted ()
{
    struct node *ptr;
    if(front == NULL)
    {
        cout<<"\nUNDERFLOW\n";
        return;
    }
    else
    {
        ptr = front;
        front = front -> next;
        free(ptr);
    }
}
void display()
{
    struct node *ptr;
    ptr = front;
    if(front == NULL)
    {
        cout<<"\nEmpty queue\n";
    }
    else
    {   cout<<"\nprinting values .....\n";
        while(ptr != NULL)
        {
            cout<<" "<<ptr -> data;
            ptr = ptr -> next;
        }
    }
}
