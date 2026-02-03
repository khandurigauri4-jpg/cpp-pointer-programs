// finding length of string using pointers
#include <iostream>
using namespace std;
int main() {
   char str[100];
   int len = 0 ;
   cout << "enter the string \n";
   cin >> str;
   char *p = str;
   while(*p != '\0')
   {
       len++;
       p++;
   }
   cout << "length of the string is \n";
   cout << "length = " << len;
   return 0;
}