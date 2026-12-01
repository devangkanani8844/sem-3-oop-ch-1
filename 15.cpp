
/*Q15. Create a String class with a dynamic constructor that allocates memory for a string.*/
#include <iostream>
#include <cstring>
using namespace std;
class String
{
char *str;
public:
String(const char s[])
{
str = new char[strlen(s) + 1];
strcpy(str, s);
}
void display()
{
cout << str;
}
~String()
{
delete[] str;
}
};
int main()
{
String obj("Hello C++");
obj.display();
return 0;
}