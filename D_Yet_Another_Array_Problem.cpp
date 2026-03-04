#include <bits/stdc++.h>
using namespace std;
using ll=long long;

ll gcd(ll a, ll b) {
    while (b) {
        a %= b;
        swap(a, b);
    }
    return a;
}

bool isPrime(ll n) {
    if(n<2)return false;
    if(n==2)return true;
    if(n%2==0)return false;
    for(ll i=3;i*i< n;i+=2) {
        if(n%i==0)return false;
    }
    return true;
}

void solve() {
    int n;
        cin>>n;
        vector<ll>a(n);
        for(int i=0;i<n;i++) {
            cin>>a[i];
        }
        ll ans=-1;
        for(ll x=2;x<=100;x++) {
            bool found=false;
            for (int i=0;i<n;i++) {
                if (gcd(a[i],x)==1) {
                    found=true;
                    break;
                }
            }
            if(found){
                ans = x;
                break;
            }
        }
        
        if (ans!=-1) {
            cout<<ans<<"\n";
            return;
        }
         for (ll j=2;j<=100000;j++) {
            if(!isPrime(j))continue; 
            bool found=false;
            for (int i=0;i<n;i++) {
                if(gcd(a[i],j)==1) {
                    found=true;
                    break;
                }
            }
            if(found){
                ans=j;
                break;
            }
        }        
        cout<<ans<<"\n";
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
