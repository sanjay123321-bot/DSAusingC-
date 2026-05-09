//Insertion in singly linked list after specified Node
#include<iostream>
using namespace std;
void randominsert(int);
void create(int);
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

       cout<<"\nEnter the item which you want to insert?\n";
        cin>>item;
        if(head == NULL)
        {
            create(item);

        }
        else
        {
            randominsert(item);
            traverse();
        }
       cout<<"\nPress 0 to insert more ?\n";
       cin>>choice;
    }while(choice == 0);
    return 0;
}
void create(int item)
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
void randominsert(int item)
    {
        struct node *ptr = (struct node *) malloc (sizeof(struct node));
        struct node *temp;
        int i,loc;
        if(ptr == NULL)
        {
           cout<<"\nOVERFLOW";
        }
        else
        {

   cout<<"Enter the location";
            cin>>loc;
            ptr->data = item;
            temp=head;
            for(i=0;i<loc;i++)
            {
                temp = temp->next;
                if(temp == NULL)
                {
                    cout<<"\n can't insert";
                    return;
                }

            }
            ptr ->next = temp ->next;
            temp ->next = ptr;
            cout<<"\nNode inserted";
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
