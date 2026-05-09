#include<iostream>
using namespace std;

void insertbeginning(int);
void traverse();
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
       cout<<"\n 1.Append List\n2.Traverse\n3.Exit\n4.Enter your choice?";
       cin>>choice;
        switch(choice)
        {
            case 1:
          cout<<"\nEnter the item which you want to insert\n";
            cin>>item;
          insertbeginning(item);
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
void insertbeginning(int item)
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
            cout<<ptr->data<<" \t"<<endl;
            ptr=ptr->next;
            //cout<<endl;
        }
    }
}
