#include <iostream>
using namespace std;

int main()
{
  int n;

  cout << "Enter the number : ";
  cin >> n;

  for (int i = 1; i <= 100; i++)
  {
    cout << n << " * " << i << " = " << i * n << endl;
  }

  return 0;
}