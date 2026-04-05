#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1, 3, 5, 2};
    int n = sizeof(arr) / sizeof(int) + 1;
    int required_sum = n * (n + 1) / 2;
    int sum = 0;

    for (int i = 0; i < n - 1; i++)
    {
        sum = sum + arr[i];
    }
    int missing = required_sum - sum;
    cout << missing << endl;
    return 0;
}