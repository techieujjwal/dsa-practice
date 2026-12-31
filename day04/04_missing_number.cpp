// Find the missing number from 1..n+1 given n distinct numbers.
// XOR trick: x ^ x = 0, so XOR-ing the full range with the array
// leaves only the missing value. O(n) time, O(1) space, no overflow
// risk like the sum formula.
#include <iostream>
#include <vector>
using namespace std;

int missingNumber(const vector<int>& a) {
    int n = (int)a.size();
    int x = 0;
    for (int i = 1; i <= n + 1; i++) x ^= i;
    for (int v : a) x ^= v;
    return x;
}

int main() {
    vector<int> a = {1, 2, 4, 5, 6, 7, 8};  // missing 3
    cout << "Array: ";
    for (int v : a) cout << v << ' ';
    cout << "\nMissing number: " << missingNumber(a) << '\n';
    return 0;
}
