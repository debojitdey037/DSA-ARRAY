#include <iostream>
using namespace std;
int main() {
    
    int arr[] = {10,40,30,40,50};
    int n = sizeof(arr)/sizeof(int);
    int t = 40;
    int i;

    for (i=0; i<n; i++) 
    {
        if (arr[i] == t)
        {
            cout<<i<<endl;
            break;
        }
    }
        if (i == n )
        {
            cout<<-1<<endl;
        }
    return 0;
}