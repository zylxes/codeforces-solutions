#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,x;
    cin>>n>>x;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int j=0;
    int c=0;
    int maxi=a[0];
    int mini=a[0];
    for(int i=0;i<n;i++){
        if(abs(a[i]-a[j])<=2*x&&abs(maxi-a[i])<=2*x&&abs(mini-a[i])<=2*x){
            maxi=max(maxi,a[i]);
            mini=min(mini,a[i]);
        }
        else{
            c++;
            j=i;
            maxi=a[i];
            mini=a[i];
        }
    }
    cout<<c<<"\n";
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