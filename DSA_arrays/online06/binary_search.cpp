#include <iostream>
using namespace std;
int main() {
    int arr[]={3,4,5,6,9,12};
    int target = 6;
    int n = sizeof(arr)/sizeof(int);
    int strt = 0;
    int end = n-1;
    int mid = strt + (end - strt)/2;

     while (strt<=end)
     {
        if (target == arr[mid])
        {
            return mid;
        }
        if (target>arr[mid])
        {
            strt = mid + 1;
        }
        else 
        {
            end = mid - 1;
        }
     }
     cout<<mid<<endl;
     return -1;
}