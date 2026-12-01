/*Q8. Demonstrate a pointer to data members and a pointer to a member function using class Book.*/
#include <iostream>
#include <string>
using namespace std;
class Book
{
public:
string title;
int price;
void display()
{
cout << title << endl;
cout << price << endl;
}
};
int main()
{
Book b;
b.title = "C++";
b.price = 300;
string Book::*p1 = &Book::title;
int Book::*p2 = &Book::price;
void (Book::*p3)() = &Book::display;
cout << b.*p1 << endl;
cout << b.*p2 << endl;
(b.*p3)();
return 0;
}