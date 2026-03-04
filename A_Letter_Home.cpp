#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    int s;
    cin>>n>>s;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    if(n==1){
        cout<<abs(s-a[0])<<"\n";
        return;
    }
    if(s<a[n-1]&&s>a[0]){
    int high=abs(a[n-1]-s);
    int low=abs(s-a[0]);
    if(high>low){
        cout<<s-a[0]+a[n-1]-a[0]<<"\n";
    }
    else{
        cout<<a[n-1]-s+a[n-1]-a[0]<<"\n";
    }
}
else{
    if(s-a[0]<=0){
        cout<<a[n-1]-s<<"\n";
    }
    else{
        cout<<s-a[0]<<"\n";
    }
}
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