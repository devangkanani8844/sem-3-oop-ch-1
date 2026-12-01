/*Q12. Create a class Student with rollNo, name and marks. Initialize them using a parameterized constructor
and this pointer.*/
#include <iostream>
#include <string>
using namespace std;
class Student
{
int rollNo, marks;
string name;
public:
Student(int rollNo, string name, int marks)
{
this->rollNo = rollNo;
this->name = name;
this->marks = marks;
}
void display()
{
cout << "Roll No: " << rollNo << endl;
cout << "Name: " << name << endl;
cout << "Marks: " << marks;
}
};
int main()
{
Student s(1, "Rahul", 85);
s.display();
return 0;
}