#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int l=0;
    int r=n-1;
    long long bob=a[0];
    long long alice=a[n-1];
    long long maxi=0;
    while(l<r){
        if(bob<alice){
            l++;
            bob+=a[l];
        }
        else if(alice<bob){
            r--;
            alice+=a[r];
        }
        else if(bob==alice){
            maxi=l+n-r+1;
                l++;
                r--;
                bob+=a[l];
                alice+=a[r];
        }
        else break;
    }
    cout<<maxi<<"\n";
}

    
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    cin >> Test;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}