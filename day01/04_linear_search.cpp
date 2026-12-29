// Day 1 - Basic: Linear search
// Time: O(n), Space: O(1)
#include <bits/stdc++.h>
using namespace std;
int linearSearch(vector<int>& a,int target){
    for(int i=0;i<(int)a.size();i++) if(a[i]==target) return i;
    return -1;
}
int main(){
    vector<int> a={5,3,8,1,9};
    cout<<linearSearch(a,8);
    return 0;
}
