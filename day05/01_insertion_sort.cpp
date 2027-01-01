// Day 05 - Insertion Sort
// Pick each element and insert it into its correct place in the sorted part.
// Time: O(n^2) worst case, O(n) if already sorted. Space: O(1).
#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int> &a) {
    int n = a.size();
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

int main() {
    vector<int> a = {12, 11, 13, 5, 6};
    insertionSort(a);
    cout << "Sorted array: ";
    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}
