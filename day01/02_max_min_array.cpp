// Day 1 - Basic: Maximum and minimum in an array
// Time: O(n), Space: O(1)
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={4,2,9,1,7};
    int mx=a[0], mn=a[0];
    for(int x:a){ mx=max(mx,x); mn=min(mn,x); }
    cout<<"Max: "<<mx<<" Min: "<<mn;
    return 0;
}
