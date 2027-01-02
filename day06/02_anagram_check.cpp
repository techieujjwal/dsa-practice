// Day 6 - Check whether two strings are anagrams
// Two strings are anagrams if they contain the same characters
// with the same frequency, ignoring case and spaces.
// Example: "listen" and "silent"
#include <bits/stdc++.h>
using namespace std;

bool areAnagrams(string a, string b) {
    vector<int> freq(26, 0);
    for (char c : a) {
        if (c == ' ') continue;
        freq[tolower(c) - 'a']++;
    }
    for (char c : b) {
        if (c == ' ') continue;
        freq[tolower(c) - 'a']--;
    }
    for (int f : freq) {
        if (f != 0) return false;
    }
    return true;
}

int main() {
    vector<pair<string, string>> tests = {
        {"listen", "silent"},
        {"hello", "world"},
        {"Dormitory", "dirty room"},
        {"triangle", "integral"}
    };
    for (auto &p : tests) {
        cout << "\"" << p.first << "\" and \"" << p.second << "\" are "
             << (areAnagrams(p.first, p.second) ? "" : "not ")
             << "anagrams\n";
    }
    return 0;
}
