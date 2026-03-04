#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int j=n-1;
    int i=n-2;
    int k=n;
    while(i>=0){
        if(a[i]<a[j])j--,i--,k--;
        else i--;
    }
    cout<<k<<"\n";
}
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
        solve();
    return 0;
}
