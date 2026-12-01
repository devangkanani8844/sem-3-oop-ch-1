/*Q17. Create a Demo class with a destructor that displays a message when the object is destroyed.*/

#include <iostream>
using namespace std;
class Demo
{
public:
Demo()
{
cout << "Constructor Called" << endl;
}
~Demo()
{
cout << "Destructor Called";
}
};
int main()
{
Demo d;
return 0;
}
/*Q18. Create a BankAccount class. Initialize balance in the constructor and display final balance in the
destructor.*/
#include <iostream>
using namespace std;
class BankAccount
{
int balance;
public:
BankAccount()
{
balance = 5000;
}
~BankAccount()
{
cout << "Final Balance: " << balance;
}
};
int main()
{
BankAccount b;
return 0;
}