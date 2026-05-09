//Search operation in array
#include <iostream>
using namespace std;

int main() {
   int arr[5] = {18, 30, 15, 70, 12};
   int item = 30, i, j=0 ;

  cout<<"Given array elements are :\n";

   for(i = 0; i<5; i++) {
      cout<<arr[i]<<" ";
   }
    cout<<"\nElement to be searched : "<<item;
   while( j < 5){
      if( arr[j] == item )
        {
         break;
      }

      j = j + 1;
   }

   cout<<"\nElement  is found at position: "<<j+1;
   return 0;
}
