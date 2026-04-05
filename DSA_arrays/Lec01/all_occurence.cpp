#include <iostream>
using namespace std;
int main() {
    int arr[] ={10,20,30,20,50};
    int n= sizeof(arr)/sizeof(int);
    int target = 20;
    int i;
    bool flag = false;
    
       for (i = 0; i < n; i++)
       {
          if (arr[i]==target)
          {
            cout<<i<<" ";
            flag = true;
            
       }
    }
      if (flag == false)
       {
         cout<<-1<<endl;
       }
 return 0;
}
