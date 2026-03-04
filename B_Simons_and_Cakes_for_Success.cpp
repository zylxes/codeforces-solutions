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
    long long n1=n;
    long long r=1;
    long long b=1;
    for(int i=2;i*i<=n1;i++){
        while(n%i==0)n/=i,b=i;
        r*=b;
        b=1;
    }
    r*=n;
    cout<<r<<'\n';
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