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
    vector<int>c(n);
    int d=0;
    int sum=0;
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<n;i++)cin>>b[i];
    for(int i=0;i<n;i++)cin>>c[i];

    int q=0;
    int r=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            for(int k=0;k<n;k++){
                q=i+k;
                r=i+j+k;
                if(q>n-1)q-=n;
                if(r>n-1)r-=n;
                if(!(a[k]<b[q]&&b[q]<c[r])){
                    d++;
                    break;
                }
            }
            if(d==0){
                sum+=n;
            }
            d=0;
        }
    }
    cout<<sum<<'\n';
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