#include<iostream>
using namespace std;
int main () {
    int n;
	cin>>n;
	  for(int i = 0; i<n; i++)
      {
		  for(int j = 0; j<n; j++ )
		  {
			 int d= n%10;
			  n = n/10;
			 if(d==0){
				 cout<<5;
			 }else{
                cout<<d;
             }

		  }
	  }
	return 0;
}
  
