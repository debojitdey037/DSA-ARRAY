// //Bruteforce Approach
// #include <iostream>
// using namespace std;
// int main(){

//     int arr[]={1,8,6,2,5,4,8,3,7};
//     int n = sizeof(arr)/sizeof(int);
//     int maxR = 0;
    
//     for(int i = 0;i<n;i++){
//         for(int j = i+1;j<n;j++){
//             int width = j-i;
//             int height = min(arr[i],arr[j]);
//             int area = width*height;
//             maxR = max(maxR,area);
//         }
//     }
//     cout<<maxR;

//     return 0;
// }

//Optimised Solution
#include <iostream>
using namespace std;
int main(){


    int arr[]={1,8,6,2,5,4,8,3,7};
    int n = sizeof(arr)/sizeof(int);
    int ans = 0;
    int i = 0 , j = n-1;

    while(i<j){
        int w = j-i;
        int h = min(arr[i],arr[j]);
        int area = w*h;
        ans = max(ans,area);

        if (arr[i]<arr[j])
        {
            i++;
        }else{
            j--;
        }
        
    }

    
    cout<<ans;
    return 0;
}