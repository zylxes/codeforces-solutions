#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    int g;
    if(n%2!=0){
        g=((n+1)/2);
    }
    else{
        g=n/2;
    }
    vector<long long> p(g);
    vector<long long> q(max(n/2,1));
    vector<long long> a(n);
    int m=0,l=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(i%2==0)p[m]=a[i],m++;
        else q[l]=a[i],l++;
    }
    if(n==1){
        cout<<a[0]<<"\n";
        return;
    }
    long long cd1=a[0];
    for(int i=1;i<g;i++){
        cd1=gcd(p[i],cd1);
    }
    long long cd2=q[0];
    for(int i=1;i<n/2;i++){
        cd2=gcd(cd2,q[i]);
    }
    bool r=false;
    for(int i=0;i<n/2;i++){
        if(q[i]%cd1!=0){
            continue;
        }
        else{
            r=true;
            break;
        }
    }
    if(!r){
        cout<<cd1<<"\n";
        return;
    }
    for(int i=0;i<g;i++){
        if(p[i]%cd2!=0){
            continue;
        }
        else{
            cout<<"0\n";
            return;
        }
    }
    cout<<cd2<<"\n";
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