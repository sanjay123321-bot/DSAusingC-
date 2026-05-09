//insert value at beginning in linklist
#include<iostream>
using namespace std;
void beginsert(int);
void traverse();
struct node
{
    int data;
    struct node *next;
};
struct node *head;
int main ()
{
    int choice,item;
    do
    {
        /* cout<<"\n1.create  List\n2.Traverse\n3.Exit\n4.Enter your choice?";
        cin>>choice;
        switch(choice)
        {
            case 1:
            cout<<"\nEnter the item\n";
            cin>>item;
            beginsert(item);
            break;
            case 2:
            traverse();
            break;
            case 3:
            exit(0);
            break;
            default:
            cout<<"\nPlease enter valid choice\n";
        }

    }while(choice != 3);*/
    return 0;
}
void beginsert(int item)
    {
        struct node *ptr = (struct node *)malloc(sizeof(struct node *));
        if(ptr == NULL)
        {
           cout<<"\nOVERFLOW\n";
        }
        else
        {
            ptr->data = item;
            ptr->next = head;
            head = ptr;
            cout<<"\nNode inserted\n";
        }

    }
void traverse()
    {
        struct node *ptr;
        ptr = head;
        if(ptr == NULL)
        {
            cout<<"Empty list..";
        }
        else
        {
    cout<<"printing values . . . . .\n";
            while (ptr!=NULL)
            {
                cout<<ptr->data<<" ";
                ptr = ptr -> next;
            }
        }
     }
