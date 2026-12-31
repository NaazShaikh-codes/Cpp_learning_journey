#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    cout<<"Enter a string to change the cases of letters: ";
    getline(cin,str);
    for (int i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 65 && str[i] <= 90)
        {
            str[i] = str[i] + 32;
            cout<<str[i];
        }
        else
        {
            str[i] = str[i] - 32;
            cout<<str[i];
        }
    }
    
}