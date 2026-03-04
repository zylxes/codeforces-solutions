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
    vector<long long>a(n);
    long long sum=0;
    long long lsum=0;
    int k=0;
    vector<long long>b;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]<=0){
            b.push_back(sum);
            if(sum>-a[i])sum+=a[i];
            else k=i+1,sum=0;
        }
        else sum+=a[i];
        lsum+=a[i];
    }
    if(k)b.push_back(sum);
    sort(b.begin(),b.end());
    if(b.empty()||b[b.size()-1]<lsum)cout<<"YES\n";
    else cout<<"NO\n";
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
