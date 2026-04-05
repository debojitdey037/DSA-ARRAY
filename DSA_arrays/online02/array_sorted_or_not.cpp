#include <iostream>
using namespace std;
int main() {
    int arr[] {10,20,60,30,40,50};
    int n = sizeof(arr)/sizeof(int);
       
      for (int i = 0; i < n; i++)
      {
        if (arr[i]<arr[i-1])
        {
            cout<<"False"<<endl;
            return 0;
        }      
      }
      cout<<"True"<<endl;
      return 0;
}