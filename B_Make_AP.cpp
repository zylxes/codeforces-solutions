#include <bits/stdc++.h>
using namespace std;

 
void solve() {
    int a,b,c;
    cin>>a>>b>>c;

    int newa=b-c+b;
    if(newa%a==0 && newa!=0 && newa>=a){
        cout<<"YES\n";
        return;
    }
    int newb = a + (c - a)/2;
    if((c-a)%2==0 &&newb%b==0 &&newb!=0 && newb>=b) {
        cout <<"YES\n";
        return;
    }

    int newc=a+2*(b-a);
    if(newc%c==0 && newc!=0 && newc>=c){
        cout<<"YES\n";
        return;
    }
    cout<<"NO\n";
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

