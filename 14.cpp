/*Q14. Create a Complex class with real and imag data members. Use a constructor with default arguments.*/
#include <iostream>
using namespace std;
class Complex
{
int real, imag;
public:
Complex(int r = 0, int i = 0)
{
real = r;
imag = i;
}
void display()
{
cout << real << " + " << imag << "i";
}
};
int main()
{
Complex c(10, 5);
c.display();
return 0;
}