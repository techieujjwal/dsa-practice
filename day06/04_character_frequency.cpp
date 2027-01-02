// Day 6 - Count frequency of each character in a string
// Example: "banana" -> a:3 b:1 n:2
#include <bits/stdc++.h>
using namespace std;

map<char, int> charFrequency(const string &s) {
    map<char, int> freq;
    for (char c : s) {
        if (c == ' ') continue;
        freq[c]++;
    }
    return freq;
}

int main() {
    string s = "banana";
    cout << "String: " << s << "\n";
    for (auto &p : charFrequency(s)) {
        cout << p.first << " : " << p.second << "\n";
    }

    string t = "programming";
    cout << "\nString: " << t << "\n";
    for (auto &p : charFrequency(t)) {
        cout << p.first << " : " << p.second << "\n";
    }
    return 0;
}
