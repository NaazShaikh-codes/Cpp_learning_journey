#include<iostream>
#include<string>
using namespace std;
int main()
{
    string email;
    cout<<"Enter an email address: ";
    getline(cin, email);
    int i = email.find('@');
    string uname = email.substr(0,i);
    cout<<"The username is: "<<uname<<endl;
}