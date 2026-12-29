// Problem: Move all zeros to the end while keeping the order of non-zero elements.
// Time Complexity: O(n), Space Complexity: O(1)
#include <bits/stdc++.h>
using namespace std;

void moveZeros(vector<int>& a) {
    int pos = 0;
    for (int x : a) if (x != 0) a[pos++] = x;
    while (pos < (int)a.size()) a[pos++] = 0;
}

int main() {
    vector<int> a = {0, 1, 0, 3, 12};
    moveZeros(a);
    for (int x : a) cout << x << ' ';
    cout << '\n';
    return 0;
}
