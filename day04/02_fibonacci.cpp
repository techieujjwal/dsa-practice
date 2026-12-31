// Fibonacci numbers, iterative version.
// Keeps only the last two values, so O(n) time and O(1) space
// instead of the exponential naive recursion.
#include <iostream>
using namespace std;

long long fibonacci(int n) {
    if (n <= 1) return n;
    long long prev = 0, curr = 1;
    for (int i = 2; i <= n; i++) {
        long long next = prev + curr;
        prev = curr;
        curr = next;
    }
    return curr;
}

int main() {
    int n;
    cout << "Enter n: ";
    if (!(cin >> n)) n = 15;
    cout << "First " << n << " Fibonacci numbers:\n";
    for (int i = 0; i < n; i++) cout << fibonacci(i) << ' ';
    cout << "\nfib(" << n << ") = " << fibonacci(n) << '\n';
    return 0;
}
