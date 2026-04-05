#include <iostream>
using namespace std;
int main() {
    int arr[] = {5,3,4,1,2};
    int n = sizeof(arr)/sizeof(int);
       
       for (int i = 0; i < n-1; i++)
       {
        //  bool flag = true;
           for (int j = 0; j<n-1; j++)
           {
              if (arr[j]>arr[j+1])
              {
                 swap(arr[j],arr[j+1]);
              }

           }
       }
       for (int i = 0; i < n; i++)
       {
         cout<<arr[i]<<" ";
       }
       cout<<endl;
       return 0;
}