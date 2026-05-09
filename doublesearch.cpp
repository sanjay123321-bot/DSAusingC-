#include<iostream>
using namespace std;
void create(int);
void traverse();
void search();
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
       cout<<"\n 1.Append List\n 2.Search\n3.Traverse\n4.Exit\n5.Enter your choice?";
       cin>>choice;
        switch(choice)
        {
            case 1:
          cout<<"\nEnter the item which you want to insert\n";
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
            cout<<"\nPlease enter valid choice\n";
        }

    }while(choice != 4);
    return 0;
}
void create(int item)
    {
   struct node *ptr = (struct node *)malloc(sizeof(struct node));
   if(ptr == NULL)
   {
       cout<<"\nOVERFLOW";
   }
   else
   {


   if(head==NULL)
   {
       ptr->next = NULL;
       ptr->prev=NULL;
       ptr->data=item;
       head=ptr;
   }
   else
   {
       ptr->data=item;
       ptr->prev=NULL;
       ptr->next = head;
       head->prev=ptr;
       head=ptr;
   }
    cout<<"\nNode Inserted\n";
}

}

void search()
{
    struct node *ptr;
    int item,i=0,flag;
    ptr = head;
    if(ptr == NULL)
    {
        cout<<"\nEmpty List\n";
    }
    else
    {
        cout<<"\nEnter item which you want to search?\n";
        cin>>item;
        while (ptr!=NULL)
        {
            if(ptr->data == item)
            {
                cout<<"\n item found at location  "<<i+1;
                flag=0;
                break;
            }
            else
            {
                flag=1;
            }
            i++;
            ptr = ptr -> next;
        }
        if(flag==1)
        {
            cout<<"\nItem not found\n";
        }
    }

}
void traverse()
{
    struct node *ptr;
    if(head == NULL)
    {
        cout<<"\nEmpty List\n";
    }
    else
    {
        ptr = head;
        while(ptr != NULL)
        {
            cout<<"\t"<<ptr->data;
            ptr=ptr->next;
            //cout<<endl;
        }
    }
}
