#include <bits/stdc++.h>
using namespace std;

void solve() {
    int l;
    cin>>l;
    int k=l;
    int c=0;
    while(l!=0){
        l/=10;
        c++;
    }
    if(c>1){
    int sig=9*(c-1);
    int sag=k/(pow(10,c-1));
    cout<<sig+sag<<"\n";
    }
    else{
    cout<<k<<"\n";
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