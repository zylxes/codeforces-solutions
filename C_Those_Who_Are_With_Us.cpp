#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n,m;
    cin>>n>>m;
    int a[n][m];
    int maxi=0;
    int r=0,c=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
            if(maxi<=a[i][j]){
                maxi=a[i][j];
            }
        }
    }
    vector<pair<int,int>> v(n*m);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
            if(maxi==a[i][j]){
                v[c].first=i;
                v[c].second=j;
                c++;
            }
        }
    }
    int maxr=0;
    int maxc=0;
    int cd=0;
    int d=0;
    for(int i=0;i<v.size();i++){
        for(int j=0;j<v.size();j++){
            if(v[i].first==v[j].first){
                c++;
            }
            if(v[i].second==v[j].second){
                d++;
            }
        }
        if(maxr<cd){
            r=v[i].first;
        }
        if(maxc<d){
            c=v[i].second;
        }
        cd=0;
        d=0;
    }
    for(int i=0;i<m;i++){
        a[c][i]--;
    }
    for(int i=0;i<n;i++){
        a[i][r]--;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(maxi<=a[i][j]){
                maxi=a[i][j];
            }
        }
    }
    cout<<maxi<<"\n";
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