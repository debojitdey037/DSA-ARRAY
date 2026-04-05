#include <iostream>
using namespace std;

void PrintPrime(int N) {
    int n = 2;

     while (n<=N)
    {
        bool isPrime = true;
        for (int i = 2; i <= n-1; i++)
        {
            if (n%i == 0)
            {
                isPrime = false;
                break;
            }
        }
        if (isPrime)
        {
          cout<<n<<" ";
        }
        n++;
    }
}
int main() {
    
    int N = 10;
    int n = 2;
    
    PrintPrime(N);

    return 0;
}