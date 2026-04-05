#include <iostream>
using namespace std;
int main() {
    
    int arr[] = {4,7,9,-1,3};
    int n = sizeof(arr)/sizeof(int);
    int smallest = INT_MAX;
    int i;
    // int l;

    for (int i = 0; i<n; i++)
    {
        if (arr[i]< smallest)
        {
            smallest = arr[i];
            // l = i;
            cout<<i<<endl;
            
        }
    }
    return 0;
}