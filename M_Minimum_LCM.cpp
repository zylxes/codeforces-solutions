#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    if(n%2==0){
        cout<<n/2<<" "<<n/2<<'\n';
    }
    else if((n<10&&n!=9)){
        cout<<1<<" "<<n-1<<"\n";
    }
    // else if(n%2!=0){
    //     int maxi=1;
    //     maxi=max(gcd(5,n),gcd(3,n));
    //     maxi=max(gcd(7,n),maxi);
    //     int maxin=n/maxi;
    //     if(n/maxi)
    //     int k=ceil((double)maxin/2);
    //     int l=floor((double)maxin/2);
    //     k=k*maxi;
    //     l=l*maxi;
    //     while(k%l!=0&&l>0)k+=maxi,l-=maxi;
    //     if(l<=0){
    //         cout<<1<<" "<<n-1<<"\n";
    //     }
    //     cout<<k<<" "<<l<<"\n";
    // }
    else if(n%2!=0){
        int maxi=1;
        for(int i=3;i*i<=n;i++){
            if(n%i==0){
                maxi=n/i;
                break;
            }
        }
            // int maxin=n/maxi;
            // int k=ceil((double)maxin/2);
            // int l=floor((double)maxin/2);
            // int g=k;
            // int f=l;
            // while(k%l!=0&&l>0)k++,l--;
            // if(l<=0)k=g,l=f;
            // cout<<k*maxi<<" "<<l*maxi<<"\n";
            cout<<maxi<<" "<<n-maxi<<"\n";
        }
    // else{
    //     cout<<n-1<<" "<<1<<"\n";
    // }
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