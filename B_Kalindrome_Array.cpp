#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int l=0,r=n-1;
    map<int,int> m;
    int c=0;
    bool fst=true;
    bool lst=true;
    while(l<r){
        if(a[l]!=a[r]&&c){
            if(m[a[l]])l++;
            else if(m[a[r]])r--;
            else{
                fst=false;
                break;
            }
        }
        else if(a[l]==a[r]){
            l++,r--;
        }
        else{
            m[a[l]]++;
            l++;
            c++;
        }
    }
    if(fst){
        cout<<"YES\n";
        return;
    }
    l=0,r=n-1,c=0;
    m.clear();
    while(l<r){
        if(a[l]!=a[r]&&c){
            if(m[a[l]])l++;
            else if(m[a[r]])r--;
            else{
                lst=false;
                break;
            }
        }
        else if(a[l]==a[r]){
            l++,r--;
        }
        else{
            m[a[r]]++;
            r--;
            c++;
        }
    }
    if(lst){
        cout<<"YES\n";
        return;
    }
    else{
        cout<<"NO\n";
        return;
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