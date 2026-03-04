#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    int a;
    int c=0;
    int cmax=0;
    for(int i=0;i<n;i++){
        cin>>a;
        if(a==0){
            c++;
        }
        else{
            if(cmax<c){
                cmax=c;
            }
            c=0;
        }
    }
    if(c>cmax){
        cmax=c;
}
cout<<cmax<<"\n";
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