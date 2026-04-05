#include <iostream>
using namespace std;
int main() {
    int arr[] = {1,5,3,2,4};
    int n = sizeof(arr)/sizeof(int); 
      for (int i = 1; i < n-1; i++)
      {
        int j = i - 1;
        int temp = arr[i];
        for ( j = i-1; j>=0; j--)
        {
            if (arr[j]>temp){
            arr[j+1]= arr[j];
           }
            else{
                break;
            }
        }
        arr[j+1] = temp;
      }
      for (int i = 0; i < n; i++)
      {
         cout<<arr[i]<<" ";
      }
      
      return 0;
}