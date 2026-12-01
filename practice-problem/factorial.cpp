// #include <iostream>
// using namespace std;

// int main()
// {
//   int n;
//   long long fact = 1;

//   cout << "Enter Number : ";
//   cin >> n;

//   for (int i = 1; i <= n; i++)
//   {
//     fact = fact * i;
//   }
//   cout << n << " ! = " << fact << endl;

//   return 0;
// }

#include <iostream>
#include <cstdio>
using namespace std;

int main()
{
  // Complete the code.
  int a, b;
  cin >> a >> b;

  string names[] = {"zero", "one", "two", "three", "four",
                    "five", "six", "seven", "eight", "nine"};

  for (int i = a; i <= b; i++)
  {
    if (i >= 1 && i <= 9)
    {
      cout << names[i] << endl;
    }
    else if (i % 2 == 0)
      cout << "even" << endl;
    else
      cout << "odd" << endl;
  }
  return 0;
}