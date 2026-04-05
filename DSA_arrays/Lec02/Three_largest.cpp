#include <iostream>
using namespace std;
int main() {

    int arr[] = {50,60,70};
    int n = sizeof(arr)/sizeof(int);
    int largest = INT_MIN;

    for (int i = 0; i<n; i++)
    {
       if (arr[i]>largest)
       {
         largest = arr[i];
       }
       
    }
    cout<<"largest: "<<largest<<endl;

    return 0;
}
