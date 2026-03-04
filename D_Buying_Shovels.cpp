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
    long long n,k;
    cin>>n>>k;
    if(k>=n){
        cout<<"1\n";
        return;
    }
    int f=1;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            f=0;
            break;
        }
    }
    if(f){
        cout<<n<<"\n";
        return;
    }
    long long d=ceil((double)n/k);
    vector<long long> v;
    for(int i=sqrt(n);i>=1;i--){
        if(n%i==0){
            long long r=max((long long)i,(long long)n/i);
            if(r<=k)v.push_back(r);
            else if(n/r<=k) v.push_back(n/r);
        }
    }
    sort(v.begin(),v.end());
    cout<<n/v[v.size()-1]<<'\n';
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