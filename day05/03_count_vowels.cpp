// Day 05 - Count vowels and consonants in a string
// Time: O(n). Space: O(1).
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s = "Data Structures and Algorithms";
    int vowels = 0, consonants = 0;
    for (char c : s) {
        char ch = tolower(c);
        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }
    }
    cout << "String: " << s << endl;
    cout << "Vowels: " << vowels << ", Consonants: " << consonants << endl;
    return 0;
}
