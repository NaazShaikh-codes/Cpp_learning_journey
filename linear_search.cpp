#include<iostream>
using namespace std;
int main()
{
    int A[10], n = 10,key;
    cout<<"Enter 10 numbers of the array: ";
    for (int i = 0; i<10;i++)
    {
        cin>>A[i];
    }
    cout<< "Enter key ( the number to be searched): ";
    cin>>key;
    for (int i = 0; i < n; i++)
    {
        if (key == A[i])
        {
            cout<<"Key is found at index: "<<i;
            return 0;
        }

    }
    cout<<"Key is not found in the array";
}