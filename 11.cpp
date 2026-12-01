/*Q11. Create a class Time with a default constructor that sets hour, minute and second to 0. Display the time.*/
#include <iostream>
using namespace std;
class Time
{
int hour, minute, second;
public:
Time()
{
hour = 0;
minute = 0;
second = 0;
}
void display()
{
cout << hour << ":" << minute << ":" << second;
}
};
int main()
{
Time a;
a.display();
return 0;
}