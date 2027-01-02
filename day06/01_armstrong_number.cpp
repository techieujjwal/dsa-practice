// Day 6 - Check whether a number is an Armstrong number
// A number is Armstrong if sum of its digits raised to the
// power of the number of digits equals the number itself.
// Example: 153 = 1^3 + 5^3 + 3^3
#include <bits/stdc++.h>
using namespace std;

bool isArmstrong(int n) {
    if (n < 0) return false;
    int digits = (n == 0) ? 1 : (int)log10(n) + 1;
    long long sum = 0;
    int temp = n;
    while (temp > 0) {
        int d = temp % 10;
        sum += pow(d, digits);
        temp /= 10;
    }
    return sum == n;
}

int main() {
    vector<int> tests = {153, 370, 9474, 123, 407, 100};
    for (int n : tests) {
        cout << n << (isArmstrong(n) ? " is" : " is not")
             << " an Armstrong number\n";
    }
    return 0;
}
