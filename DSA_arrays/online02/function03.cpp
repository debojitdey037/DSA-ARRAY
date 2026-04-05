#include <iostream>
using namespace std;
void incre(int a) {
    cout<<"Inside the increment function before increment: "<<a<<endl;
    a++;
    cout<<"Inside the increment function after increment: "<<a<<endl;
     
}
int main() {
    int a = 0;
     cout<<"Inside the increment function before increment: "<<a<<endl;
     incre(a);
     cout<<"Inside the increment function after increment: "<<a<<endl;
     return 0;
}