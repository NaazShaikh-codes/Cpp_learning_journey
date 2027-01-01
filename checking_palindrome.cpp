#include <iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    cout<<"Enter a string: ";
    getline(cin, str);
    string rev = "";
    int len = str.length();
    rev.resize(len);
    for (int i = 0, j = len-1; i < len; i++, j--)
    {
        rev[i] = str[j];
    }
    rev[len] = '\0';
    if(str.compare(rev)==0)
    {
        cout<<"The string is a palindrome."<<endl;
    }
    else
    {
        cout<<"The string is not a palindrome."<<endl;
    }
}