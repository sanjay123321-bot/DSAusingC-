#include<iostream>
using namespace std;


void create(int);
void traverse();
void last_delete();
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
       cout<<"\n 1.Append List\n 2.delete end\n3.Traverse\n4.Exit\n5.Enter your choice?";
       cin>>choice;
        switch(choice)
        {
            case 1:
          cout<<"\nEnter the item which you want to insert\n";
            cin>>item;
         create(item);

            break;
             case 2:
              last_delete();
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
       printf("\nOVERFLOW");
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

void last_delete()
{
    struct node *ptr;
    if(head == NULL)
    {
        cout<<"\n UNDERFLOW\n";
    }
    else if(head->next == NULL)
    {
        head = NULL;
        free(head);
        cout<<"\nNode Deleted\n";
    }
    else
    {
        ptr = head;
        if(ptr->next != NULL)
        {
            ptr = ptr -> next;
        }
        ptr -> prev -> next = NULL;
        free(ptr);
        cout<<"\nNode Deleted\n";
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
