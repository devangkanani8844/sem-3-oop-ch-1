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