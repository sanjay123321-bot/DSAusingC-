#include <iostream>
using namespace std;
int stack[10],i,j,choice=0,n,top=0;
void push();
void pop();
void show();
int main ()
{

   cout<<"Enter the number of elements in the stack "<<endl;;
    cin>>n;
    cout<<"*********Stack operations using array*********"<<endl;
    while(choice != 4)
    {
       cout<<"Chose one from the below options...\n";
       cout<<"\n1.Push\n2.Pop\n3.Show\n4.Exit";
     cout<<"\n Enter your choice \n";
       cin>>choice;
        switch(choice)
        {
            case 1:
            {
                push();
                break;
            }
            case 2:
            {
                pop();
                break;
            }
            case 3:
            {
                show();
                break;
            }
            case 4:
            {
               cout<<"Exiting....";
                break;
            }
            default:
            {
                cout<<"Please Enter valid choice ";
            }
        }
    }
    return 0;
}

void push ()
{
    int val;
    if (top == n )
    cout<<"\n Overflow";
    else
    {
       cout<<"Enter the value?";
       cin>>val;
        top = top +1;
        stack[top] = val;
    }
}

void pop ()
{
    if(top == -1)
  cout<<"Underflow";
    else
    top = top -1;
}
void show()
{
    for (i=top;i>=0;i--)
    {
       cout<<"\n"<<stack[i];
    }
    if(top == -1)
    {
        cout<<"Stack is empty";
    }
}
