#include<iostream>
using namespace std;
int main()
{
    int A[10], n = 10,key;
    int l = 0, h = n-1,mid;
    cout<<"Enter 10 numbers of the array: ";
    for (int i = 0; i<10;i++)
    {
        cin>>A[i];
    }
    mid = (l+h)/2;
    cout<< "Enter key ( the number to be searched): ";
    cin>>key;
    while ( l<= h)
    {
        if (A[mid] == key)
        {
            cout<<"Key is found at index: "<<mid;
            return 0;
        }
        else if (A[mid] < key)
        {
            l = mid + 1;
        }
        else
        {
            h = mid - 1;
        }
        mid = (l + h) / 2;
    }
    cout<<"Key is not found in the array";
    return 0;
}