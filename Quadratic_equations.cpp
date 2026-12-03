#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    float a, b, c, root1, root2;
    cout << "Enter a, b and c: ";
    cin >> a >> b >> c;
    root1 = (-b + sqrt(b*b - 4*a*c)) / (2*a);
    root2 = (-b - sqrt(b*b - 4*a*c)) / (2*a);
    cout << "Root 1 = " << root1 << endl;
    cout << "Root 2 = " << root2 << endl;
    return 0;
}