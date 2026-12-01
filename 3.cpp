/*Q3. Create a class Employee with private id, name and salary. Use a parameterized constructor and display*/
Answer (C++ Program):
#include <iostream>
#include <string>
using namespace std;
class Employee
{
int id;
string name;
float salary;
public:
Employee(int i, string n, float s)
{
id = i;
name = n;
salary = s;
}
void display()
{
cout << "ID: " << id << endl;
cout << "Name: " << name << endl;
cout << "Salary: " << salary;
}
};
int main()
{
Employee e(101, "Rahul", 25000);
e.display();
return 0;
}