#include <iostream>
#include <limits>
using namespace std;

int main()
{
  int m1, m2, m3, total;
  float avg;

  cout << "Enter marks of 3 subjects : " << endl;
  cin >> m1 >> m2 >> m3;

  total = m1 + m2 + m3;
  avg = total / 3;

  if (cin.fail())
  {
    cout << "Invaild Input";

    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    return 1;
  }

  cout << "Total mark is : " << total << endl;
  cout << "Avarage mark is : " << avg << endl;

  if (avg >= 60)
  {
    cout << "Your grade is A";
  }
  else if (avg <= 60 && avg >= 35)
  {
    cout << "Your grade is B";
  }

  else
    cout << "You are failed";

  return 0;
}