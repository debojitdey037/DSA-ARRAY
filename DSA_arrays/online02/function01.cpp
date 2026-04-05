#include <iostream>
using namespace std;

 void CheckEven(int n) {
     if (n%2==0)
     {
        cout<<"Even";
     }
     else
     {
        cout<<"Not Even";
     }
 }
 int main() {
    CheckEven(7);
    return 0;
 }