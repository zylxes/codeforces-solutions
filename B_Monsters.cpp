#include <bits/stdc++.h>
using namespace std;

bool sortbyCond(const pair<int, int>& a,
                const pair<int, int>& b)
{
    if (a.first != b.first)
        return (a.first < b.first);
    else
       return (a.second > b.second);
}



void solve() {
    int n, k;
    cin >> n >> k;
    vector<pair<int,int>> a(n);
    for(int i = 0; i < n; ++i){
     cin >> a[i].first;
     a[i].second=i+1;
     if(a[i].first%k!=0){
        a[i].first=a[i].first%k;
     }
     else{
        a[i].first=k;
     }
    } 
    sort(a.begin(),a.end(),sortbyCond);
    for(int i=n-1;i>=0;i--){
        cout<<a[i].second<<" ";
    }
    cout<<'\n';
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