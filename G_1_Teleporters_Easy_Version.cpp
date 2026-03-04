#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,k;
    cin>>n>>k;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        a[i]+=i+1;
    }
    sort(a.begin(),a.end());
    int c=0;
    for(int i=0;i<n;i++){
        if(k<a[i]){
            cout<<c<<"\n";
            return;
        }
        else{
            k-=a[i];
        }
        c++;
    }
    cout<<c<<"\n";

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