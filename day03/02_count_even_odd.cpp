// Count even and odd numbers
// Time: O(n), Space: O(1)
#include <bits/stdc++.h>
using namespace std;
int main(){ vector<int> a={1,2,3,4,5,6}; int e=0,o=0;
 for(int x:a) (x%2==0?e:o)++;
 cout<<"Even: "<<e<<" Odd: "<<o; }
