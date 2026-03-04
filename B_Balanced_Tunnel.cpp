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
    vector<int>b(n);
    map<int,int>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
        m[b[i]]=i+1;
    }
    int x=0;
    int lp=0;
    for(int i=0;i<n;i++){
        if(m[a[i]]>lp)x+=m[a[i]]-lp-1,lp=m[a[i]];
    }
    cout<<x<<"\n";
    
}

signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int Test = 1;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}
