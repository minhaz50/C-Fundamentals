#include <iostream>
#include <limits>
using namespace std;

int main()
{
  int hour;

  cout << "Enter the hour : ";
  cin >> hour;

  if (cin.fail())
  {
    cout << "invalid input";

    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return 1;
  }

  if (hour >= 9 && hour <= 18)
  {
    cout << "Working";
  }
  else
  {
    cout << "Leisure";
  }

  return 0;
}