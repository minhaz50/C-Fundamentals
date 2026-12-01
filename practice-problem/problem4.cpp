#include <iostream>
using namespace std;

int main()
{
  int a, b, c;

  cout << "Enter the 3 no: ";
  cin >> a >> b >> c;

  if (a > b && a > c)
    cout << "A is the bigger number : " << a << endl;
  else if (b > c)
    cout << "B is the bigger number : " << b << endl;
  else
    cout << "C is the bigger number : " << c << endl;

  return 0;
}