// Day 1 - Basic: Sum and average of array elements
// Time: O(n), Space: O(1)
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={10,20,30,40};
    long long sum=0;
    for(int x:a) sum+=x;
    cout<<"Sum: "<<sum<<" Average: "<<(double)sum/a.size();
    return 0;
}
