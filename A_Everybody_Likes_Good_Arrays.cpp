#include <bits/stdc++.h>
using namespace std;

void solve() {
    int l;
    cin>>l;
    int a[l];
    int c=0;
    for(int i=0;i<l;i++){
        cin>>a[i];
        if(i>0){
            if((a[i]%2!=0&&a[i-1]%2!=0)||(a[i]%2==0&&a[i-1]%2==0)){
                c++;
            }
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