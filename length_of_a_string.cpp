#include<iostream>
#include<string>
using namespace std;
int main()
{
   string str;
   cout<<"Enter a string: ";
   getline(cin,str);
   int count = 0;
   string :: iterator it;
   for(it = str.begin(); it != str.end(); it++){
    count ++;
   }
   cout<<"Length of the string is: "<<count<<endl;
}