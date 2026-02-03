// finding the largest element in the array
#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "enter the size of array \n";
    cin >> n;
    int a[n];
    int *p = a;
    int i;
    int max = 0;
    cout << "enter array elements \n";
    for(i=0 ; i<n; i++)
    {
        cin >> *(p+i);
    }
    for(i=0 ; i<n; i++)
    {
        if(max < *(p+i))
        max = *(p+i);
    }
    cout << "largest element in the array is = " << max;
    return 0;
}