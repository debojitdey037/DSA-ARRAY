#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int n = N;
    int sumN = 0;
    while (n > 0) {
        sumN = sumN + (n - (n / 10) * 10);
        n = n / 10;
    }
    int temp = N;
    int sumF = 0;
       for (int i = 2; i <= temp / i; i++) {
        while (temp / i * i == temp) {
            int f = i;
            while (f > 0) {
                sumF = sumF + (f - (f / 10) * 10);
                f = f / 10;
            }
            temp = temp / i;
        }
    }

    if (temp > 1) {
        int f = temp;
        while (f > 0) {
            sumF = sumF + (f - (f / 10) * 10);
            f = f / 10;
        }
    }
    if (sumN == sumF) {
        cout << 1;
    } else {
        cout << 0;
    }

    return 0;
}