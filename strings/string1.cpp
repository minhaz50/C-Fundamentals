 #include <iostream>
#include <cstring>
 using namespace std;

 int main () {

    char s[50];

    cout << "Enter Your name : ";
    cin.getline(s, 50);
  
    cout << "Welcome " << s <<endl;
    cout << strlen(s) <<endl;  
    return 0;
 }