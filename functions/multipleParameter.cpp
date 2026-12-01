#include <iostream>
using namespace std;

void myFunction(string fname, int age)
{
  cout << fname << " Refsnes. " << age << " years old. \n";
}

int main()
{
  myFunction("Minhaz", 29);
  return 0;
}