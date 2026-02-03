// reversing the array using pointers
#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "enter the size of array \n";
    cin >> n;
    int a[n];
    int *start = a;
    int *end = a + n-1;
    int i;
    cout << "enter array elements \n";
    for(i=0 ; i<n; i++)
    {
        cin >> a[i];
    }
    while(start < end)
    {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    cout << "reversed array is \n";
    for(i=0; i<n; i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}