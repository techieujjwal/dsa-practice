// Selection sort: repeatedly pick the smallest element from the
// unsorted part and swap it into place. O(n^2) time, O(1) extra space.
#include <iostream>
#include <vector>
using namespace std;

void selectionSort(vector<int>& a) {
    int n = (int)a.size();
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minIdx]) minIdx = j;
        }
        if (minIdx != i) swap(a[i], a[minIdx]);
    }
}

int main() {
    vector<int> a = {64, 25, 12, 22, 11, 90, 3};
    cout << "Before: ";
    for (int x : a) cout << x << ' ';
    selectionSort(a);
    cout << "\nAfter:  ";
    for (int x : a) cout << x << ' ';
    cout << '\n';
    return 0;
}
