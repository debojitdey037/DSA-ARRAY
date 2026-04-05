#include  <iostream>
using namespace std;
int main() {
    int arr[5]= {2,4,6,9,17};
	int n = sizeof(arr)/sizeof(int);
	int t= 6,flag=0;
	
      for(int i=0; i<n; i++)
	  {
		  if(arr[i] == t)
		  {
			  cout<<i<<endl;
              flag=0;
              break;
		  }
            
		  else if(arr[i] != t){
			  flag=1;
		  }

	  }

      if(flag==1){
        cout<<-1;
      }

	return 0;
}