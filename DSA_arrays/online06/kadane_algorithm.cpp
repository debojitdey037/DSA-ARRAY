#include <iostream>
using namespace std;
int main() {
    int arr[] = {-2,1,-3,4,-1,2,1,-5,4};
    int n = sizeof(arr)/sizeof(int);
    int max_sm = INT_MIN;
    int curr_sm = 0;
    
       for (int i = 0; i < n; i++)
       {
           curr_sm = curr_sm +arr[i];
           max_sm = max(curr_sm,max_sm);
           if(curr_sm<0){
             curr_sm = 0;
           }
       }
       cout<<max_sm<<endl;
       return 0;

}