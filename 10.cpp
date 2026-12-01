/*Q10. Create a class Time and overload == to compare hour, minute and second.*/
#include <iostream>
using namespace std;
class Time
{
int hour, minute, second;
public:
void input()
{
cout << "Enter Hour Minute Second: ";
cin >> hour >> minute >> second;
}
bool operator==(Time t)
{
return hour == t.hour &&
minute == t.minute &&
second == t.second;
}
};
int main()
{
Time t1, t2;
cout << "Enter First Time:" << endl;
t1.input();
cout << "Enter Second Time:" << endl;
t2.input();
if (t1 == t2)
cout << "Times are Equal";
else
cout << "Times are Not Equal";
return 0;
}