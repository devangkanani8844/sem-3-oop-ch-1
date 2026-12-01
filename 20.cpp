/*Q20. Create a Book class with bookId, title and price. Use a parameterized constructor and display details.*/
#include <iostream>
#include <string>
using namespace std;
class Book
{
int bookId, price;
string title;
public:
Book(int id, string t, int p)
{
bookId = id;
title = t;
price = p;
}
void display()
{
cout << "Book ID: " << bookId << endl;
cout << "Title: " << title << endl;
cout << "Price: " << price;
}
};
int main()
{
Book b(101, "C++", 300);
b.display();
return 0;
}