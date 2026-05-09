#include <iostream>
using namespace std;
void create(int);
void search();
void traverse();
struct node
{
    int data;
    struct node *next;
};
struct node *head;
int main ()
{
    int choice,item,loc;
    do
    {
       cout<<"\n1.Append List\n2.search\n3. Traverse\n 4.Exit\n 5.Enter your choice?";
        cin>>choice;
        switch(choice)
        {
            case 1:
            cout<<"\nEnter the item\n";
            cin>>item;
            create(item);
            break;
            case 2:
            search();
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
void search()
{
    struct node *ptr;
    int item,i=0,flag=1;
    ptr = head;
    if(ptr == NULL)
    {
       cout<<"\nEmpty List\n";
    }
    else
    {
       cout<<"\nEnter item which you want to search?\n";
        cin>>item;
        if(head ->data == item)
        {
        cout<<"item found at location %d",i+1;
        flag=0;
        return;
        }
        else
        {
        while (ptr->next != head)
        {
            if(ptr->data == item)
            {
               cout<<"item found at location "<<i+1;
                flag=0;
                return;
            }
            else
            {
                flag=1;
            }
            i++;
            ptr = ptr -> next;
        }
        }
        if(flag != 0)
        {
           cout<<"Item not found\n";
            return;
        }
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
        cout<<"\n"<<ptr -> data;
    }

}
