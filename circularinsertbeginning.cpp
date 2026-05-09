#include <iostream>
using namespace std;
void beg_insert(int);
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
        cout<<"1.Append List\n 2.Traverse\n3.Exit\n4.Enter your choice?";
        cin>>choice;
        switch(choice)
        {
            case 1:
            cout<<"\nEnter the item\n";
            cin>>item;
            beg_insert(item);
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

    }while(choice != 3);
    return 0;
}
void beg_insert(int item)
{

    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    struct node *temp;
    if(ptr == NULL)
    {
        cout<<"\nOVERFLOW";
    }
    else
    {
        ptr -> data = item;
        if(head == NULL)
        {
            head = ptr;
            ptr -> next = head;
        }
        else
        {
            temp = head;
            while(temp->next != head)
                temp = temp->next;
            ptr->next = head;
            temp -> next = ptr;
            head = ptr;
        }
    cout<<"\nNode Inserted\n";
    }

}
void traverse()
{
    struct node *ptr;
    ptr=head;
    if(head == NULL)
    {
        cout<<"\n nothing to print";
    }
    else
    {
       cout<<"\n printing values ... \n";

        while(ptr -> next != head)
        {

            cout<< " "<<ptr -> data;
            ptr = ptr -> next;
        }
        cout<<ptr -> data<<endl;
    }

}
