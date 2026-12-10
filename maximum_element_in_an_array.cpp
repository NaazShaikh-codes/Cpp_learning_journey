#include<iostream>
using namespace std;
int main()
{
    int A[7] = {4,8,6,9,5,2,7};
    int max = A[0];
    for (int x:A)
    {
        if (x > max)
        {
            max = x;
        }
    }
    cout << "Maximum element in the array: " << max << endl;
    return 0;
}