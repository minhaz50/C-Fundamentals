#include <iostream>
using namespace std;

int main()
{
  int v1 = 0, v2 = 0;

  cout << "Enter first number: " << endl;
  cin >> v1;

  cout << "Enter second number: " << endl;
  cin >> v2;

  if (cin.fail())
  {
    cout << "Invalid input!" << endl;
    return 1;
  }

  if (v1 > v2)
  {
    cout << "V1 is Greater then V2";
  }
  else
  {
    cout << "V1 is Less then V2";
  }

  // cout << "The sum of " << v1 << " and " << v2 << " is " << v1 + v2 << endl;
  return 0;
}