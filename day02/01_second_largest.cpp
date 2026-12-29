// Problem: Find the second largest distinct element in an array.
// Time Complexity: O(n), Space Complexity: O(1)
#include <bits/stdc++.h>
using namespace std;

int secondLargest(const vector<int>& a) {
    int largest = INT_MIN, second = INT_MIN;
    for (int x : a) {
        if (x > largest) { second = largest; largest = x; }
        else if (x < largest && x > second) second = x;
    }
    return second;
}

int main() {
    vector<int> a = {12, 35, 1, 10, 34, 1};
    int ans = secondLargest(a);
    if (ans == INT_MIN) cout << "No second largest element\n";
    else cout << "Second largest: " << ans << '\n';
    return 0;
}
