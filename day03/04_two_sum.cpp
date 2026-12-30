// Two sum using hash map
// Time: O(n), Space: O(n)
#include <bits/stdc++.h>
using namespace std;
int main(){ vector<int> a={2,7,11,15}; int target=9; unordered_map<int,int> mp;
 for(int i=0;i<(int)a.size();i++){ if(mp.count(target-a[i])){ cout<<mp[target-a[i]]<<' '<<i; return 0; } mp[a[i]]=i; } }
