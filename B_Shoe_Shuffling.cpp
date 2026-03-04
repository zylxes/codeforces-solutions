#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    map<int,int> m;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
    }
    if(m.size()==1&&m[a[0]]>1){
        for(int i=0;i<m[a[0]];i++){
            if(i==0){
                cout<<n<<" ";
            }
            else{
                cout<<i<<" ";
            }
        }
        cout<<"\n";
        return;
    }
    vector<int> b;
    int chk=a[0];
    if(m[a[0]]==1){
        cout<<"-1\n";
        return;
    }
    for(int i=1;i<n;i++){
        if(a[i]!=chk){
            b.push_back(i);
            chk=a[i];
        }
        if(m[a[i]]==1){
            cout<<"-1\n";
            return;
        }
    }
    int j=0;
    int k=0;
    for(int it:b){
        int j=it;
        for(int i=k+1;i<=j;i++){
            if(i==k+1){
                cout<<j<<" ";
            }
            else{
                cout<<i-1<<" ";
            }
        }
        k=it;
    }
    j=n;
    for(int i=k+1;i<=j;i++){
            if(i==k+1){
                cout<<j<<" ";
            }
            else{
                cout<<i-1<<" ";
            }
        }
    cout<<"\n";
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