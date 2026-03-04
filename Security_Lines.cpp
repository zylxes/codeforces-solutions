#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    cin>>a[0];
    int min=a[0];
    int minifr=a[0];
    int g=a[0];
    int ind=0;
    for(int i=1;i<n;i++){
        cin>>a[i];
        if(min>a[i]){
            min=a[i];
            ind=i;
            if(a[i]-ind>0){
                g=a[i]+1;
            }
            else{
                g=ind;
            }
        }
        if(g<minifr){
            minifr=g;
        }
    }
    cout<<minifr<<"\n";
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