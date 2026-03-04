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
    long long r=n;
    vector<long long>v;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            v.push_back(i);
            n/=i;
            break;
        }
    }
    if(r==n){
        cout<<"NO\n";
        return;
    }
    r=n;
    for(int i=2;i*i<=n;i++){
        if(n%i==0&&i!=v[0]){
            v.push_back(i);
            n/=i;
            break;
        }
    }
    if(r==n||(v[0]==n)||v[1]==n){
        cout<<"NO\n";
        return;
    }
    cout<<"YES\n"<<v[0]<<" "<<v[1]<<" "<<n<<"\n";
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
