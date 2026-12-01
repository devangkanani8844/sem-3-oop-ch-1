/*Q2. Create a class Circle with private radius and a member function to calculate and return its area.*/
#include <iostream>
using namespace std;
class Circle
{
float radius;
public:
void input()
{
cout << "Enter Radius: ";
cin >> radius;
}
float area()
{
return 3.14 * radius * radius;
}
};
int main()
{
Circle c;
c.input();
cout << "Area = " << c.area();
return 0;
}