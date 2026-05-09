#include <iostream>
using namespace std;
int minarray(int arr[],int size)
{
int min=arr[0],i;

for(i=1;i<size;i++)
{
if(min>arr[i])
{
min=arr[i];
}
}//end of for
return min;
}//end of function

int main()
{
int i=0,min=0;
int numbers[]={14,5,7,13,8,9};//declaration of array

min=minarray(numbers,6);//passing array with size
cout<<"minimum number is: \n"<<min;

}
