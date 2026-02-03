// copy one string to the other using pointers
#include <iostream>
using namespace std;
int main() {
   char str[100];
   cout << "enter the string \n";
   cin >> str;
   char *p = str;
   char newstr[100];
   char *np = newstr;
   while(*p != '\0')
   {
       *np = *p;
       p++;
       np++;
      
   }
   *np = '\0';
   cout << "new string is = " << newstr;
   return 0;
}