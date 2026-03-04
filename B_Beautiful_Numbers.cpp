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
    long long n;
    cin>>n;
    long long p=n;
    int c=0;
    while(n){
        c++;
        n/=10;
    }
    vector<int>a;
    int k=0;
    int f=0;
    while(p){
        f++;
        k+=p%10;
        a.push_back(p%10-(f==c));
        p/=10;
    }
    int ans=0;
    sort(a.begin(),a.end());
    while(k>9){
        k-=a.back();
        a.pop_back();
        ans++;
    }
    cout<<ans<<'\n';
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