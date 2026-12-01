/*Q9. Create a class Rectangle with length and breadth and a member function to return its area.*/
#include <iostream>
using namespace std;
class Rectangle
{
int length, breadth;
public:
void input()
{
cout << "Enter Length and Breadth: ";
cin >> length >> breadth;
}
int area()
{
return length * breadth;
}
};
int main()
{
Rectangle r;
r.input();
cout << "Area = " << r.area();
return 0;
}
