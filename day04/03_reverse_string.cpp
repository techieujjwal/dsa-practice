// Reverse a string in place with two pointers moving towards
// the middle. O(n) time, O(1) extra space.
#include <iostream>
#include <string>
using namespace std;

string reverseString(string s) {
    int left = 0, right = (int)s.size() - 1;
    while (left < right) {
        swap(s[left], s[right]);
        left++;
        right--;
    }
    return s;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    if (s.empty()) s = "data structures";
    cout << "Original: " << s << '\n';
    cout << "Reversed: " << reverseString(s) << '\n';
    return 0;
}
