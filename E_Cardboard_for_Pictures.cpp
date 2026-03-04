#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,c;
    cin>>n>>c;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    bool more=false;
    long long l=0,r=sqrt(c);
    long long mid=0;
    long long area=0;
    while(l<=r){
        mid=l+(r-l)/2;
        for(int i=0;i<n;i++){
            area+=pow((a[i]+2*mid),2);
            if(area>c)break;
        }
        if(area>c)r=mid-1;
        else if(area<c)l=mid+1;
        else{
            cout<<mid<<"\n";
            return;
        }
        area=0;
    }
    cout<<mid<<"\n";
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

