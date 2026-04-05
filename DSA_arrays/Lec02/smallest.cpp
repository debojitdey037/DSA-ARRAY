#include <iostream>
using namespace std;
int main() {
    int arr[] = {5,9,2,7,8,-9};
    int n = sizeof(arr)/sizeof(int);
    int smallest = INT_MAX;

       for (int i = 0; i<n; i++)
       {
          if (arr[i]< smallest)
          {
            smallest = arr[i];
          }
   
       }
       cout<<"smallest: "<<smallest<<endl;
       return 0;
}
