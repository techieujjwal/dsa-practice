// Day 1 - Basic: Reverse an array using two pointers
// Time: O(n), Space: O(1)
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a = {1,2,3,4,5};
    int l=0, r=(int)a.size()-1;
    while(l<r){ swap(a[l],a[r]); l++; r--; }
    for(int x:a) cout<<x<<' ';
    return 0;
}
