#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    int maxa=0;
    int ind=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(maxa<a[i]){
            maxa=a[i];
            ind=i;
        }
    }
    if(ind!=0&&ind!=n-1){
        cout<<"YES\n"<<ind<<" "<<ind+1<<" "<<ind+2<<"\n";
        return;
    }
    bool zero=false;
    bool end=false;
    if(ind==0)zero=true;
    if(ind==n-1)end=true;
    bool fl=false;
    if(zero){
        int mini=a[0],maxi=0,minind=0;
        for(int i=1;i<n;i++){
            if(mini>a[i]){
                mini=a[i];
                minind=i;
                maxi=0;
            }
            maxi=max(maxi,a[i]);
            if(mini!=maxi&&maxi>2){
                ind=i;
                fl=true;
                break;
            }
        }
        if(fl){
        for(int i=ind+1;i<n;i++){
            if(a[i]<maxi){
                cout<<"YES\n";
                cout<<minind+1<<" "<<ind+1<<" "<<i+1<<"\n";
                return;
            }
        }
    }
}
    if(end){
        int mini=a[0],maxi=0,minind=0;
        for(int i=0;i<n-1;i++){
            if(mini>a[i]){
                mini=a[i];
                minind=i;
                maxi=0;
            }
            maxi=max(maxi,a[i]);
            if(mini!=maxi&&maxi>2){
                ind=i;
                fl=true;
                break;
            }
        }
        if(fl){
        for(int i=ind+1;i<n-1;i++){
            if(a[i]<maxi){
                cout<<"YES\n";
                cout<<minind+1<<" "<<ind+1<<" "<<i+1<<"\n";
                return;
            }
        }
    }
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