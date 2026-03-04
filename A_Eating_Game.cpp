#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <numeric>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int>a(n);
    map<int,int>m;
    for(int i=0;i<n;i++)cin>>a[i],m[a[i]]++;
    sort(a.begin(),a.end());
    cout<<m[a[n-1]]<<'\n';
}
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int Test = 1;
    cin>>Test;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}