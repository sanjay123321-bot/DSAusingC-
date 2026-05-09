#include <iostream>
using namespace std;
void create(int);
void beg_delete();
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
       cout<<"1.Append List\n2.Delete Node from beginning\n3. Traverse\n 4.Exit\n 5.Enter your choice?";
        cin>>choice;
        switch(choice)
        {
            case 1:
            cout<<"\nEnter the item\n";
            cin>>item;
            create(item);
            break;
            case 2:
            beg_delete();
            break;
            case 3:
            traverse();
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
void beg_delete()
{
    struct node *ptr;
    if(head == NULL)
    {
        cout<<"\nUNDERFLOW\n";
    }
    else if(head->next == head)
    {
        head = NULL;
        free(head);
       cout<<"\nNode Deleted\n";
    }

    else
    {
        ptr = head;
        while(ptr -> next != head)
            ptr = ptr -> next;
        ptr->next = head->next;
        free(head);
        head = ptr->next;
       cout<<"\nNode Deleted\n";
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
        cout<<" "<<ptr -> data;
    }

}
