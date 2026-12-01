#include <iostream>
#include <string>
using namespace std;

int main()
{
  string myStirng = "Hello";
  myStirng[0] = 'j';
  cout << "H become j : " << myStirng << endl;
  cout << myStirng[0] << endl;
  cout << "The last cahracter is : " << myStirng[myStirng.length() - 4] << endl;

  return 0;
}