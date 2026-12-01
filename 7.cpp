/*Q7. Create a class Matrix with a 2D array and overload + to add two 2x2 matrices.*/

#include <iostream>
using namespace std;
class Matrix
{
int a[2][2];
public:
void input()
{
for (int i = 0; i < 2; i++)
for (int j = 0; j < 2; j++)
cin >> a[i][j];
}
Matrix operator+(Matrix m)
{
Matrix t;
for (int i = 0; i < 2; i++)
for (int j = 0; j < 2; j++)
t.a[i][j] = a[i][j] + m.a[i][j];
return t;
}
void display()
{
for (int i = 0; i < 2; i++)
{
for (int j = 0; j < 2; j++)
cout << a[i][j] << " ";
cout << endl;
}
}
};
int main()
{
Matrix m1, m2, m3;
cout << "Enter First Matrix:" << endl;
m1.input();
cout << "Enter Second Matrix:" << endl;
m2.input();
m3 = m1 + m2;
cout << "Addition:" << endl;
m3.display();
return 0;
}