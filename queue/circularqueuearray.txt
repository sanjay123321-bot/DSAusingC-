#include <iostream>
using namespace std;
#define max 6
void enqueue(int);
int dequeue();
void display();

 int queue[max]; // array declaration
int front=-1;
int rear=-1;

int main()
{



    int choice,x;   // variables declaration
   do
    {
    cout<<"\n Press 1: Insert an element";
    cout<<"\nPress 2: Delete an element";
    cout<<"\nPress 3: Display the element";
   cout<<"\n press 4:Exit\n";
   cout<<"\nEnter your choice";
    cin>>choice;

    switch(choice)
    {

        case 1:
    cout<<"Enter the element which is to be inserted";
       cin>>x;
        enqueue(x);
        break;
        case 2:
        dequeue();
        break;
        case 3:
        display();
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




// function to insert an element in a circular queue
void enqueue(int element)
{
    if(front==-1 && rear==-1)   // condition to check queue is empty
    {
        front=0;
        rear=0;
        queue[rear]=element;
    }
    else if((rear+1)%max==front)  // condition to check queue is full
    {
        cout<<"Queue is overflow..";
    }
    else
    {
        rear=(rear+1)%max;       // rear is incremented
        queue[rear]=element;     // assigning a value to the queue at the rear position.
    }
}

// function to delete the element from the queue
int dequeue()
{
    if((front==-1) && (rear==-1))  // condition to check queue is empty
    {
        cout<<"\nQueue is underflow..";
    }
 else if(front==rear)
{
   cout<<"\nThe dequeued element is %d", queue[front];
   front=-1;
   rear=-1;
}
else
{
    cout<<"\nThe dequeued element is %d", queue[front];
   front=(front+1)%max;
}
}
// function to display the elements of a queue
void display()
{
    int i=front;
    if(front==-1 && rear==-1)
    {
        cout<<"\n Queue is empty..";
    }
    else
    {
       cout<<"\nElements in a Queue are :";
        while(i<=rear)
        {
            cout<<queue[i]<<endl;
            i=(i+1)%max;
        }
    }
}
