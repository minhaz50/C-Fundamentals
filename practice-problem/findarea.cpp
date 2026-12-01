#include <iostream>
using namespace std;

int main()
{
  float base, height, area;

  cout << "Enter the base: ";
  cin >> base;
  cout << "Enter the hight:";
  cin >> height;

  area = base * height / 2;

  cout << "Area is : " << area;

  return 0;
}