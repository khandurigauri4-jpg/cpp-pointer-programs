// sum of array elements using pointers
#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "enter the size of array \n";
    cin >> n;
    int a[n];
    int *p = a;
    int i;
    int s = 0;
    cout << "enter array elements \n";
    for(i=0; i<n; i++)
{
    cin >> *(p+i);
}
for(i=0 ; i<n; i++)
{
    s = s + *(p+i);
}
cout << "sum of array elements = " << s;
    return 0;
}