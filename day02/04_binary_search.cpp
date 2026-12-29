// Problem: Search for a target in a sorted array using binary search.
// Time Complexity: O(log n), Space Complexity: O(1)
#include <bits/stdc++.h>
using namespace std;

int binarySearch(const vector<int>& a, int target) {
    int lo = 0, hi = (int)a.size() - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] == target) return mid;
        if (a[mid] < target) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}

int main() {
    vector<int> a = {2, 5, 8, 12, 16, 23, 38};
    int idx = binarySearch(a, 23);
    cout << "Index of 23: " << idx << '\n';
    return 0;
}
