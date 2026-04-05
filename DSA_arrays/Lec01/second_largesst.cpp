#include <iostream>
using namespace std;
int main() {
    int arr[] = {1,5,7,8,10,9,2,6,7};
    int n = sizeof(arr)/sizeof(int); 
    int largest = INT_MIN;
    int second_largest = INT_MIN; 
                      
       for(int i = 0 ; i < n ; i++)
       {  
         if(arr[i]> largest)
         { 
           second_largest = largest; 
           largest = arr[i]; 
         } 
         else if (arr[i] > second_largest && arr[i] < largest)
         { 
           second_largest = arr[i]; 
         } 
        } 
       cout<<largest<<endl; 
       cout<<second_largest<<endl; 

return 0; 
} 








