#include <iostream>
using namespace std;
int main() {
    int arr[8]={1,2,3,4,5,6};
    int n = sizeof(arr)/sizeof(int);

     for (int i = 0; i < n; i++)
     {
        cout<<arr[i]<<" ";
     }
     return 0;
}