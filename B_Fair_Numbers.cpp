#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    long long k=n;
    long long lcm=1;
    while(n!=0){
        while(n%10==0&&n)n/=10;
        if(n==0)break;
        long long l=n%10;
        lcm=(l / gcd(l,lcm)) * lcm;
        n/=10;
    }
    long long lim=k+lcm;
    n=k;
    int c=0;
    while(k<lim){
        while(n){
        while(n%10==0&&n)n/=10;
        if(n==0){
            cout<<k<<"\n";
            break;
        }
        long long l=n%10;
        if(k%l!=0)c++;
        n/=10;
    }
        if(c)k++,c=0,n=k;
        else{
            cout<<k<<"\n";
            return;
        }
    }
    cout<<k<<"\n";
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