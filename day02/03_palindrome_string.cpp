// Problem: Check whether a string reads the same forwards and backwards.
// Time Complexity: O(n), Space Complexity: O(1)
#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(const string& s) {
    int i = 0, j = (int)s.size() - 1;
    while (i < j) {
        if (s[i] != s[j]) return false;
        i++; j--;
    }
    return true;
}

int main() {
    string s = "madam";
    cout << s << (isPalindrome(s) ? " is a palindrome\n" : " is not a palindrome\n");
    return 0;
}
