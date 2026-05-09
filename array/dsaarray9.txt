#include<iostream>
using namespace std;
int main( )
{
      int  s[100][100];
      int  i, j,row,column;
      cout<<"\nenter row and column \n";
      cin>>row;
      cin>>column;
	  //cin>>row>>column;
	  for(i=0;i<row;i++)
	  {
	  	for(j=0;j<column;j++)
	  	{
	  		cout<<"\ns["<<i<<"]["<<j<<"]=  ";
	  		cin>>s[i][j];
		}
	  }

	  cout<<"\nThe 2-D Array is:\n";
      for(i=0;i<row;i++)
	  {
	  	for(j=0;j<column;j++)
	  	{
	  		cout<<"\t"<<s[i][j];
		}
		cout<<endl;
	  }
      return 0;
}
