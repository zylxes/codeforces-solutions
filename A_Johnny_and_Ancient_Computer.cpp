#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,x;
    cin>>n>>x;
    int c=0;
    if(x==n){
        cout<<"0\n";
        return;
    }
    if(x>n){
        if(x%n==0){
            long long g=x/n;
            long long k=ceil((double)(log(g)/log(8)))-1;
            long long p=pow(8,k);
            if(p*4==g||p*2==g||p*8==g){
                cout<<k+1<<"\n";
                return;
            }
            else if(p==g){
                cout<<k<<"\n";
                return;
            }
            else{
                cout<<"-1\n";
                return;
            }
        }
        else{
            cout<<"-1\n";
            return;
        }
    }
    else{
        // if(n%x==0&&n%2==0){
        //     while(n!=x){
        //         if(x<=n/8)n/=8;
        //         else if(x==n/4)n/=4;
        //         else n/=2;
        //         c++;
        //     }
        // }
        if(n%x==0){
            long long g=n/x;
            long long k=ceil((double)(log(g)/log(8)))-1;
            long long p=pow(8,k);
            if(p*4==g||p*2==g||p*8==g){
                cout<<k+1<<"\n";
                return;
            }
            else if(p==g){
                cout<<k<<"\n";
                return;
            }
            else{
                cout<<"-1\n";
                return;
            }
        }
        else{
            cout<<"-1\n";
            return;
        }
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