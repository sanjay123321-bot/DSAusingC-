#include<iostream>
using namespace std;

void insert_specified(int);
void create(int);
int traverse();
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};
struct node *head;
int main ()
{
    int choice,item,loc;
    do
    {
       cout<<"\n 1.Append List\n2.Traverse\n3.Exit\n4.Enter your choice?";
       cin>>choice;
        switch(choice)
        {
            case 1:
          cout<<"\nEnter the item which you want to insert\n";
            cin>>item;

          if(head == NULL)
        {
            create(item);
        }
        else
        {
            insert_specified(item);
        }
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

void insert_specified(int item)
{

   struct node *ptr = (struct node *)malloc(sizeof(struct node));
   struct node *temp;
   int i, loc;
   if(ptr == NULL)
   {
      cout<<"\n OVERFLOW";
   }
   else
   {
    cout<<"\nEnter the location\n";
      cin>>loc;
       temp=head;
       for(i=0;i<loc;i++)
       {
           temp = temp->next;
           if(temp == NULL)
           {
              cout<<"\n can't insert\n";
               return;
           }
       }
       ptr->data = item;
       ptr->next = temp->next;
       ptr -> prev = temp;
       temp->next = ptr;
       temp->next->prev=ptr;
       cout<<"Node Inserted\n";
   }
}

int traverse()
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
