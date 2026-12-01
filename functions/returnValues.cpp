#include <iostream>
using namespace std;

int myFunction(int x)
{
  return x + 5;
}

int twoTimesTable(int x)
{
  return x * 2;
}

int main()
{
  // cout << myFunction(6) << endl;
  for (int i = 1; i <= 10; i++)
  {
    int result = twoTimesTable(i);
    cout << i << " * 2 = " << result << endl;
  }
  return 0;
}