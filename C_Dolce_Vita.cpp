#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,x;
    cin>>n>>x;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    long long prev=0;
    for(int i=0;i<n;i++){
        prev+=a[i];
        a[i]=prev;
    }
    long long c=0;
    long long total=0;
    long long l=0;
    long long mid=0;
    long long r=n-1;
    for(int i=0;i<n;i++){
        if(a[i]<=x)mid=i;
        else break;
    }
    while(mid>=0){
        while(mid>=0&&a[mid]+c>x)mid--;
            if(mid>=0&&a[mid]+c<=x){
                total+=(mid+1);
                c+=mid+1;
            }
    }
    cout<<total<<"\n";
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