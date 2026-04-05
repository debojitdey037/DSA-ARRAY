#include <iostream>
using namespace std;

bool CheckPrime(int n){
    int i = 2;

  while (i<=n-1)
  {
    if (n%i == 0)
    {
       return false;
    }
}
return true;
}

int main(){
    int n = 7;
    if(CheckPrime) {
        cout<<"not prime"<<endl;
    }

    else{
        cout<<"prime"<<endl;
    }
    return 0;

}