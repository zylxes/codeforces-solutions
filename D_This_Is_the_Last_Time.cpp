#include <bits/stdc++.h>
using namespace std;

static bool comp(const vector<long long>& vec1, const vector<long long>& vec2){
    return vec1[2] < vec2[2];
}

void solve() {
    long long n,k;
    cin>>n>>k;
    vector<vector<long long>> a(n);
    for(long long i=0;i<n;i++){
        for(long long j=0;j<3;j++){
            long long g=0;
            cin>>g;
            a[i].push_back(g);
        }
    }
    sort(a.begin(),a.end(),comp);
    long long dsnt=n;
    long long i=n-1;
    long long prevval=0;
    long long c=0;
    while(i>=0){
        if(k<=a[i][1]&&k>=a[i][0]&&dsnt!=i){
            k=a[i][2];
            dsnt=i;
            if(prevval!=k)c=0;
            else c++;
            prevval=k;
            i=n;
        }
        if(k==a[n-1][2]||i==dsnt||c==1){
            cout<<k<<"\n";
            return;
        }
        i--;
    }
    cout<<k<<"\n";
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