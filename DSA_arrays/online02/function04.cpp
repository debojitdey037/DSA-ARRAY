#include <iostream>
using namespace std;

int main() {
    int x = 10;
    int& y = x;    //int& y = call by reference
    x++;
    cout<<x<<endl;
    cout<<y<<endl;

    return 0;
}