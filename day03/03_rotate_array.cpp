// Rotate array by k positions (reversal method)
// Time: O(n), Space: O(1)
#include <bits/stdc++.h>
using namespace std;
int main(){ vector<int> a={1,2,3,4,5}; int k=2; k%=a.size();
 reverse(a.begin(),a.end()); reverse(a.begin(),a.begin()+k); reverse(a.begin()+k,a.end());
 for(int x:a) cout<<x<<' '; }
