// Day 05 - Check if a number is prime
// Only test divisors up to sqrt(n): if n = p * q, one factor is <= sqrt(n).
// Time: O(sqrt(n)). Space: O(1).
#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; 1LL * i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int tests[] = {2, 7, 10, 29, 1, 100};
    for (int n : tests) {
        cout << n << (isPrime(n) ? " is prime" : " is not prime") << endl;
    }
    return 0;
}
