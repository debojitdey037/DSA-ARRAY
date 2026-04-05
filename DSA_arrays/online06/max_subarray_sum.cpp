 
//Bruteforce approach//
//  #include <iostream>
// using namespace std;
// int main() {
//     int arr[] = {1,2,3,4,5};
//     int n = sizeof(arr)/sizeof(int);
//     int max_sum = INT_MIN;
       
//        for (int st = 0; st<n; st++)
//        {
//          int curr_sum = 0;
//          for (int end=st; end<n; end++)
//          {
//             curr_sum = curr_sum + arr[end];
//             max_sum = max(curr_sum , max_sum);
//          }
         
//        }
//        cout<<max_sum<<" ";
//        return 0;
// }
#include <iostream>
using namespace std;
int main(){
    
   int arr[]={5,4,-1,7,8};
   int n = sizeof(arr)/sizeof(int);
   int maxSum = 0;

   for(int i = 0;i<n;i++){
      int currSum = 0;
      
      for(int j = i;j<n;j++){
         currSum = currSum + arr[j];
         if(currSum>maxSum){
            maxSum=currSum;
         }
      }
   }
   cout<<maxSum; 
   return 0;
}
