#include <iostream>
using namespace std;
int main() {

   int arr[] ={50,40,40,30,30,30,20,10,10};
   int n = sizeof(arr)/sizeof(int);

   //sorting a sequence
   sort(arr,arr+n);
    
   for (int i = 0; i < n; i++)
   {
      cout<<arr[i]<<" ";
   }
   cout<<endl;

   //reversing a sequence
   reverse(arr,arr+n);
   for (int i = 0; i < n; i++)
   {
      cout<<arr[i]<<" ";
   }
   cout<<endl;

   //finding the minimum value in a suquence
   cout<< *min_element(arr,arr+n) <<endl;

   //finding the maximum value in a suquence
   cout<< *max_element(arr,arr+n) <<endl;

   //finding a value in a sequence
   int key = 10;
   auto ptr = find(arr,arr+n,key);
   if (ptr != arr+n)
   {
       cout<<key<<" found at index: "<<(ptr - arr)<<endl;
   }
    return 0;
}