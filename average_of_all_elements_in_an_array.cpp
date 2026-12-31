#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number of elements in an array: ";
    cin>>n;
    float A[n],sum= 0.0, average;
    for(int i = 0; i<n;i++)
    {
        cout<<"Enter element: ";
        cin>>A[i];
        sum+=A[i];
    }
    average = sum/n;
    cout<<"Average of all elements in an array is: "<<average;
}