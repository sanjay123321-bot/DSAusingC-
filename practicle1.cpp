#include<iostream>
#include <string>
using namespace std;
int main()
{
string str= "javatpoint";
cout<<"String is :"<<str<<endl;
str.resize(41,"aaaaa");
cout<<"After resizing, string is "<<str;
return 0;
 }
