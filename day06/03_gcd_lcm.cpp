// Day 6 - GCD and LCM of two numbers
// GCD is found with the Euclidean algorithm.
// LCM(a, b) = (a / gcd(a, b)) * b  (divide first to avoid overflow)
#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

long long lcm(long long a, long long b) {
    if (a == 0 || b == 0) return 0;
    return (a / gcd(a, b)) * b;
}

int main() {
    vector<pair<long long, long long>> tests = {
        {12, 18}, {7, 5}, {24, 36}, {100, 75}
    };
    for (auto &p : tests) {
        cout << "gcd(" << p.first << ", " << p.second << ") = "
             << gcd(p.first, p.second)
             << ", lcm = " << lcm(p.first, p.second) << "\n";
    }
    return 0;
}
