#include <bits/stdc++.h>
using namespace std;


void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    vector<int> b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    int aj=a[0];
    int ma=b[0];
    for(int i=0;i<n;i++){
        if(i%2==0){
        // if(i>0&&i<n-1)if(a[i+1]==a[i]&&b[i]!=a[i]&&a[i+1]==a[i-1])swap(a[i],b[i]),aj=aj^a[i];
        // else if(i==0){
        //     if(a[i+1]==a[i]&&a[i]!=b[i])swap(a[i],b[i]);
        //     aj=a[i];
        // }
        // else{
        //     if(a[i-1]==a[i]&&a[i]!=b[i])swap(a[i],b[i]);
        //     aj=aj^a[i];
        // }
        if(i==0){
            if(a[i]==a[i+1]&&a[i]!=b[i]){
                swap(b[i],a[i]);
                aj=a[i];
            }
        }
            else{
                if(b[i]^aj)swap(a[i],b[i]);
                aj=aj^a[i];
            }
        }
        else{
            if(a[i]^ma)swap(a[i],b[i]);
            ma=ma^b[i];
        }
    }
    if(ma>aj)cout<<"Mai\n";
    else if(aj>ma)cout<<"Ajisai\n";
    else cout<<"Tie\n";
    // for(int i=0;i<n;i++){
    //     cout<<a[i]<<" ";
    // }
    // cout<<"\n";
    // for(int i=0;i<n;i++){
    //     cout<<b[i]<<" ";
    // }
    // cout<<"\n";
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