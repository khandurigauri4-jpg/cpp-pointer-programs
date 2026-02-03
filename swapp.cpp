// swapping of two numbers
#include <iostream>
using namespace std;
void swap(int *x , int *y);
int main() {
    int a , b;
    cout << "enter two numbers \n";
    cin >> a >> b;
    cout << "a =  " << a << " b = " << b << endl;
    swap(&a , &b);
    cout << "numbers after swapping \n";
    cout << " a = " << a << " b = " << b;
    return 0; 
}
void swap(int *x , int *y)
{
    int t = *x;
    *x = *y;
    *y = t;
}