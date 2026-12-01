/*Q19. Create a Matrix class that dynamically allocates a 2D array in the constructor and releases memory in
the destructor.*/

#include <iostream>
using namespace std;
class Matrix
{
int **a;
int r, c;
public:
Matrix(int x, int y)
{
r = x;
c = y;
a = new int*[r];
for (int i = 0; i < r; i++)
a[i] = new int[c];
}
void input()
{
for (int i = 0; i < r; i++)
for (int j = 0; j < c; j++)
cin >> a[i][j];
}
void display()
{
for (int i = 0; i < r; i++)
{
for (int j = 0; j < c; j++)
cout << a[i][j] << " ";
cout << endl;
}
}
~Matrix()
{
for (int i = 0; i < r; i++)
delete[] a[i];
delete[] a;
}
};
int main()
{
Matrix m(2, 2);
cout << "Enter 4 values:" << endl;
m.input();
m.display();
return 0;
}