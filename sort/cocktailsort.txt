#include <iostream>

using namespace std;

/* function to implement Cocktail sort */
void cocktail(int a[], int n)
{
    int swap = 1;
    int beg = 0;
    int end = n - 1;
    int i, temp;
    while (swap)
    {
        swap = 0;

/* Loop similar to bubble sort to compare and swap array elements starting from left to right */
        for (i = beg; i < end; ++i)
        {
            if (a[i] > a[i + 1]) {
                temp = a[i];
                a[i] = a[i+1];
                a[i+1] = temp;
                swap = 1;
            }
        }

        if (!swap)
            break;

        swap = 0;

        /* decrease the 'end' point by one position.
        It is because the item at the last position is at its correct position */
        --end;

        /* This loop starts from right to left to perform the same comparison as in the previous loop */
        for (int i = end - 1; i >= beg; --i)
        {
            if (a[i] > a[i + 1]) {
                temp = a[i];
                a[i] = a[i+1];
                a[i+1] = temp;
                swap = 1;
            }
        }

        /* increase the beg point by one position.
        It is because the item at the first position is at its correct position */
        ++beg;
    }
}

 void print(int a[], int n) //function to print array elements
    {
    int i;
    for(i = 0; i < n; i++)
    {
        cout<<a[i]<<" ";
    }
    }


int main()
{
    int a[] = { 39, 5, 29, 4, 69, 1, 19 };
    int n = sizeof(a)/sizeof(a[0]);
    cout<<"Before sorting array elements are - \n";
    print(a, n);
    cocktail(a, n);
    cout<<"\nAfter sorting array elements are - \n";
    print(a, n);
    return 0;
}
