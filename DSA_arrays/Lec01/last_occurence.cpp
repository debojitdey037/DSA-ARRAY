#include <iostream>
using namespace std;
int main() {
    int arr[] = {10,20,30,10,50};
    int n = sizeof(arr)/sizeof(int);
    int target = 10;

    for (int i = n-1; i>=0; i--)
    {
        if (arr[i] == target)
        {
            // target = arr[i];
            cout<<i<<endl;
            return 0;
        }
        
    }
    cout<<-1<<endl;
    return 0;
}