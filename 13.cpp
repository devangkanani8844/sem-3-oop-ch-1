/*Q13. Demonstrate constructor overloading in Rectangle using a default and a parameterized constructor
Display both areas.*/
#include <iostream>
using namespace std;
class Rectangle
{
int length, breadth;
public:
Rectangle()
{
length = 5;
breadth = 5;
}
Rectangle(int l, int b)
{
length = l;
breadth = b;
}
void area()
{
cout << "Area: " << length * breadth << endl;
}
};
int main()
{
Rectangle r1;
Rectangle r2(10, 5);
r1.area();
r2.area();
return 0;
}