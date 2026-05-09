#include <iostream>
using namespace std;

void insert();
void display();
void deleted();
int front = -1, rear = -1;
int queue[10];

int main ()
{
    int choice;
    while(choice != 4)
    {
       cout<<"\n*************************Main Menu*****************************\n"<<endl;

        cout<<"\n1.insert an element\n2.Delete an element\n3.Display the queue\n4.Exit\n";
       cout<<"\nEnter your choice ?";
     cin>>choice;
        switch(choice)
        {
            case 1:
            insert();
            break;
            case 2:
            deleted();
            break;
            case 3:
            display();
            break;
            case 4:
            exit(0);
            break;
            default:
            cout<<"\nEnter valid choice??\n";
        }
    }
    return 0;
}
void insert()
{
    int item;
   cout<<"\nEnter the element\n";
    cin>>item;
    if(rear == 9)
    {
      cout<<"\nOVERFLOW\n";
        return;
    }
    if(front == -1 && rear == -1)
    {
        front = 0;
        rear = 0;
    }
    else
    {
        rear = rear+1;
    }
    queue[rear] = item;
  cout<<"\nValue inserted ";

}
void deleted()
{
    int item;
    if (front == -1 || front > rear)
    {
      cout<<"\nUNDERFLOW\n";
        return;

    }
    else
    {
        item = queue[front];
        if(front == rear)
        {
            front = -1;
            rear = -1 ;
        }
        else
        {
            front = front + 1;
        }
       cout<<"\nvalue deleted ";
    }


}

void display()
{
    int i;
    if(rear == -1)
    {
        cout<<"\nEmpty queue\n";
    }
    else
    {   cout<<"\nprinting values .....\n";
        for(i=front;i<=rear;i++)
        {
            cout<<" "<<queue[i];
        }
    }
}
