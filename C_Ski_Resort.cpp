#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,k,q;
    cin>>n>>k>>q;
    vector<long long> a(n);
    vector<long long> b;
    int c=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]<=q)c++;
        else if(a[i]>q&&c>0){
            b.push_back(c);
            c=0;
        }
    }
    if(c>0)b.push_back(c);
    long long sum=0;
    for(long long i=0;i<b.size();i++){
        if(b[i]==k){
            sum+=1;
        }
        else if(b[i]>k){
            long long p=k;
            while(p<=b[i]){
                sum+=b[i]-p+1;
                p++;
            }
        }
    }
    cout<<sum<<"\n";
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