#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,q;
    cin>>n>>q;
    long long sum=0;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    int last=0;
    map<long long,long long> m;
    long long p;
    for(int i=0;i<q;i++){
        int k;
        cin>>k;
        if(k==1){
            long long b,z;
            cin>>b>>z;
            if(m[b-1]||last==0){
                sum=sum-a[b-1]+z;
                a[b-1]=z;
                cout<<sum<<"\n";
            }
            else{
                sum=sum-p+z;
                m[b-1]++;
                a[b-1]=z;
                cout<<sum<<"\n";
            }
        }
        if(k==2){
            last=1;
            long long b;
            cin>>b;
            sum=b*n;
            p=b;
            cout<<sum<<'\n';
            m.clear();
        }
    }

}


    
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}