#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<pair<long long,long long>> ski(n);
    vector<pair<long long,long long>> movie(n);
    vector<pair<long long,long long>> game(n);
    vector<long long> ski1(n);
    vector<long long> movie1(n);
    vector<long long> game1(n);
    for(int i=0;i<3;i++){
        for(long long j=0;j<n;j++){
            if(i==0) cin>>ski[j].first,ski1[j]=ski[j].first,ski[j].second=j;
            else if(i==1)cin>>movie[j].first,movie1[j]=movie[j].first,movie[j].second=j;
            else cin>>game[j].first,game1[j]=game[j].first,game[j].second=j;
        }
    }
    sort(ski.begin(),ski.end());
    sort(movie.begin(),movie.end());
    sort(game.begin(),game.end());
    vector<long long> a(3);
    vector<long long> b(3);
    vector<long long> c(3);
    long long maxi=0;
    for(int i=n-1;i>=n-3;i--){
        a[n-i-1]=ski[i].second;
        b[n-i-1]=movie[i].second;
        c[n-i-1]=game[i].second;
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            for(int k=0;k<3;k++){
                int x=a[i];
                int y=b[j];
                int z=c[k];
                if(x==y||y==z||x==z)continue;
                else{
                    maxi=max(ski1[x]+movie1[y]+game1[z],maxi);
                }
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