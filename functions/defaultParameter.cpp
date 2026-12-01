#include <iostream>
using namespace std;

void myFuntion(string fname)
{
  cout << fname << " Rfsnes\n";
}

void myCountry(string country = "Bangladesh")
{
  cout << "My country is : " << country << "\n";
}

int main()
{
  myFuntion("Md");
  myFuntion("Minhaz");
  myFuntion("Uddin");
  myCountry();
  myCountry("USA");
  myCountry("Norway");
  myCountry("Saudi");
  return 0;
}