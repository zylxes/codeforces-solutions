#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    int c=0;
    while(n%10==9){
        n/=10;
        c++;
    }
    long long g=n/2;
    long long f=ceil((double)n/2);
    long long a,b;
    int l=c;
    while(c--){
        if(c%2==0){
            g=g*10+4;
            f=f*10+5;
        }
        else{
            g=g*10+5;
            f=f*10+4;
        }
    }
    if(f-g==1){
        cout<<g<<" "<<f<<"\n";
        return;
    }
    else{
        a=n/2;
        b=ceil((double)n/2);
        while(l--){
            if(l%2==0){
            a=a*10+5;
            b=b*10+4;
        }
        else{
            a=a*10+4;
            b=b*10+5;
        }
        }
    }
    cout<<a<<" "<<b<<"\n";
    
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