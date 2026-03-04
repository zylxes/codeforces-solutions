#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,x;
    cin>>n>>x;
    vector<long long> a(n);
    vector<long long> b(x);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<x;i++){
        cin>>b[i];
    }
    for(int i=0;i<n;i++){
        if(a[i]%2==0){
        for(int j=0;j<x;j++){
            long long z=pow(2,b[j]);
            if(a[i]%z==0)a[i]+=z-2;
            else break;
            int l=j;
            long long g=b[j];
            auto it=b.begin()+l+1;
            while(it!=b.end()){
                auto k=upper_bound(it,b.end(),g-1);
                it=k+1;
                if(k!=b.end()){
                    long long f=pow(2,*k);
                    a[i]+=f-2;
                    g=*k;
                }
                else{
                    break;
                }
            }
        }
    }
}
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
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