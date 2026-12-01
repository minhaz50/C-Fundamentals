#include <iostream>
using namespace std;

void swapNums(int &x, int &y)
{

  int z = x;
  x = y;
  y = z;
}

void modifystr(string &str)
{
  str += " World!";
}

int main()
{

  int firstNum = 10;
  int secondNum = 20;

  /*
  cout << "Befor swap: " << endl;
  cout << firstNum << "  " << secondNum << "\n";

  // Call the function
  swapNums(firstNum, secondNum);

  cout << "After Swap: " << endl;
  cout << firstNum << "  " << secondNum << "\n";
  */

  string greetings = "Hello";
  modifystr(greetings);
  cout << greetings << endl;

  return 0;
}