/*Q4. Create a class Number and overload prefix and postfix ++ operators to increment its value.*/
#include <iostream>
using namespace std;
class Number
{
int x;
public:
Number(int a) { x = a; }
Number operator++()
{
++x;
return *this;
}
Number operator++(int)
{
Number temp = *this;
x++;
return temp;
}
void display() { cout << x << endl; }
};
int main()
{
Number n(10);
++n;
n.display();
n++;
n.display();
return 0;
}