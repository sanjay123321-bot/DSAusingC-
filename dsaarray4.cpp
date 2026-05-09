//Deletion operation in array
#include <iostream>
using namespace std;

int main() {
   int arr[] = {18, 30, 15, 70, 12};
   //int k = 15, n = 5;
    int n = 5;
   int i, j;

   cout<<"Given array elements are :\n";

   for(i = 0; i<n; i++) {
      cout<<arr[i]<<" ";
   }

  // j = k;

   while( i < n) {
      arr[i-1] = arr[i];
      i = i + 1;
   }

   n = n -1;

   cout<<"\nElements of array after deletion:\n";

   for(i = 0; i<n; i++) {
      cout<<arr[i]<<" ";
   }
   return 0;
}
