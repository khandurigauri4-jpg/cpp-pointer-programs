// reverse string using pointers
#include <iostream>
#include <cstring>
using namespace std;
int main() {
   char str[100];
   cout << "enter the string \n";
   cin >> str;
   char *start = str;
   char *end = str + strlen(str)-1;
while(start < end)
{
    char temp = *start;
    *start = *end;
    *end = temp;
    start++;
    end--;
}
cout << "reversed string is = " << str;
return 0;
}