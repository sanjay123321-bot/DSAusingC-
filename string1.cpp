#include<iostream>  
using namespace std; 
#include <cstring> 
int main()  
{  
//string str= "java is the best programming language";  
string str;
cout<<"enter programming language name";
cin>>str;

cout <<  str<<'\n';  
cout <<" Position of the programming word is :";  
cout<< str.find("programming"); 
cout<< "position of p is :" << str.find('p'); 
return 0;   
}   