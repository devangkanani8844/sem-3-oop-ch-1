/*Q6. Demonstrate a static data member count that tracks the total number of Student objects created. Display
it using a static function.*/
#include <iostream>
using namespace std;
class Student
{
static int count;
public:
Student() { count++; }
static void display()
{
cout << "Total Students: " << count;
}
};
int Student::count = 0;
int main()
{
Student s1, s2, s3;
Student::display();
return 0;
}
