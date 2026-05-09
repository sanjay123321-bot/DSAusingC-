#include <iostream>
using namespace std;
 int main()
{
  int r, c, i, j, matrix[10][10], transpose[10][10];

  cout<<"Enter the number of rows and columns of a matrix"<<"\n";
  cin>>r>>c;
  cout<<"Enter elements of the matrix"<<"\n";

  for (i = 0; i < r; i++)
  {
    for (j = 0; j < c; j++)
    {
      cin>>matrix[i][j];
    }
  }
  //matrix print  a
cout<<" printing the elements ...."<<"\n";
    for(i=0;i<r;i++)
    {

        for (j=0;j<c;j++)
        {
            cout<<matrix[i][j]<<" ";
        }
        cout<<"\n";
    }


  for (i = 0; i < r; i++)
  {
    for (j = 0; j < c; j++)
    {
      transpose[j][i] = matrix[i][j];
    }
  }

  cout<<"Transpose of the matrix: "<<"\n";

  for (i = 0; i < c; i++)
   {
    for (j = 0; j < r; j++)
    {
      cout<<transpose[i][j]<<" ";
    }
    cout<<"\n";
  }

  return 0;
}
