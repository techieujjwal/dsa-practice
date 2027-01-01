// Day 05 - Remove duplicates from a sorted array (in place)
// Two pointers: slow keeps the last unique element, fast scans ahead.
// Returns the new length; the first k elements hold the unique values.
// Time: O(n). Space: O(1).
#include <iostream>
#include <vector>
using namespace std;

int removeDuplicates(vector<int> &a) {
    if (a.empty()) return 0;
    int slow = 0;
    for (int fast = 1; fast < (int)a.size(); fast++) {
        if (a[fast] != a[slow]) {
            slow++;
            a[slow] = a[fast];
        }
    }
    return slow + 1;
}

int main() {
    vector<int> a = {1, 1, 2, 2, 2, 3, 4, 4, 5};
    int k = removeDuplicates(a);
    cout << "Unique count: " << k << endl;
    cout << "Array: ";
    for (int i = 0; i < k; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
