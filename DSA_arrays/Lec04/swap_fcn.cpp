#include <iostream>
using namespace std;
void iswap(int& a , int& b){
    swap(a,b);
    
}
int main(){
    int a = 2;
    int b = 5;
    iswap(a,b);
    cout << a <<endl;
    cout << b;   

    return 0;
}
