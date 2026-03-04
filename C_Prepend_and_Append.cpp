#include <bits/stdc++.h>
using namespace std;

void solve() {
    string a;
    int l;
    cin>>l>>a;
    int k;
    bool kb=true;
    for(int i=0;i<l/2;i++){
        if(a[i]!=a[l-i-1]){
            continue;
        }
        else{
            k=i;
            kb=false;
            break;
        }
    }
    if(kb&&l%2==0){
        cout<<"0\n";
    }
    else if(kb&&l%2!=0){
        cout<<"1\n";
    }
    else{
        cout<<l-(k*2)<<"\n";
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