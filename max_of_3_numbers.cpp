#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"Enter 3 numbers: ";
    cin>>a>>b>>c;
    if (a>b && a>c)
    {
        cout<<a<<" is the maximum number";
    }
    else{
        if(b>c)
        {
            cout<<b<<" is the largest number";
        }
        else
        {
            cout<<c<<" is the largest number";
        }

    }
    return 0;
}