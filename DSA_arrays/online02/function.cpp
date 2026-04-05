#include<iostream> 
using namespace std; 
  void debojit() {
    cout<<"Debojit"<<endl;

  }
 int sum(int x,int y) {
    int s = x+y;
    return s;
 }
int main() {
    
    debojit();
    
    cout<<sum(30,40)<<endl;
    return 0;
}

