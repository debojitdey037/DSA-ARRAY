#include <iostream>
using namespace std;
int main()
{
    int arr[] = {8, 2, 3, 4, 5, 3, 7, 1};
    int n = sizeof(arr) / sizeof(int);
    int missing = 0;
    int repeating = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                repeating = arr[i];
            }
        }
    }
    int req_sum = n * (n + 1) / 2;
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    missing = req_sum - sum + repeating;

    cout << "Repeating: " << repeating << endl;
    cout << "Missing: " << missing << endl;

    return 0;
}