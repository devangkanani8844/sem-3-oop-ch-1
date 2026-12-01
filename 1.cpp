/*Q1. Write a C++ program to create a class BankAccount with private data members accountNo and balance.
Provide deposit and withdraw functions and display the final balance.*/
#include <iostream>
using namespace std;
class BankAccount
{
int accountNo;
float balance;
public:
void input()
{
cout << "Enter Account Number: ";
cin >> accountNo;
cout << "Enter Balance: ";
cin >> balance;
}
void deposit(float amount)
{
balance = balance + amount;
}
void withdraw(float amount)
{
balance = balance - amount;
}
void display()
{
cout << "Account Number: " << accountNo << endl;
cout << "Final Balance: " << balance;
}
};
int main()
{
BankAccount b;
b.input();
b.deposit(500);
b.withdraw(200);
b.display();
return 0;
}