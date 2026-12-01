/*Q5. Create a class Date with day, month and year. Check whether the entered date is valid, considering leap
years.*/
#include <iostream>
using namespace std;
class Date
{
int day, month, year;
public:
void input()
{
cout << "Enter Day Month Year: ";
cin >> day >> month >> year;
}
void check()
{
int days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
days[2] = 29;
if (month >= 1 && month <= 12 &&
day >= 1 && day <= days[month])
cout << "Valid Date";
else
cout << "Invalid Date";
}
};
int main()
{
Date d;
d.input();
d.check();
return 0;
}