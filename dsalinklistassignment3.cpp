//Insertion in singly linked list at the end
#include<iostream>
using namespace std;
void lastinsert(int);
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
        cout<<"\nEnter the item which you want to insert?\n";
        cin>>item;
        lastinsert(item);
        traverse();
        cout<<"\nPress 0 to insert more ?\n";
        cin>>choice;
    }while(choice == 0);
    return 0;
}
void lastinsert(int item)
    {
        struct node *ptr = (struct node*)malloc(sizeof(struct node));
        struct node *temp;
        if(ptr == NULL)
        {
            printf("\nOVERFLOW");
        }
        else
        {
            ptr->data = item;
            if(head == NULL)
            {
                ptr -> next = NULL;
                head = ptr;
                printf("\nNode inserted");
            }
            else
            {
                temp = head;
                while (temp -> next != NULL)
                {
                    temp = temp -> next;
                }
                temp->next = ptr;
                ptr->next = NULL;
                printf("\nNode inserted");

            }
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
