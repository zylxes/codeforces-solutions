#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    int a[n];
    int b[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    int c=0;
    vector<pair<int,int>> v(n);
    for(int i=0;i<n;i++){
        if(a[i]>b[i]){
            swap(a[i],b[i]);
            v[c].first=a[i];
            v[c].second=b[i];
            c++;
        }
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]){
                v[c].first=a[j];
                v[c].second=a[j+1];
                c++;
                swap(a[j], a[j + 1]);
        }
        if (b[j] > b[j + 1]){
                v[c].first=b[j];
                v[c].second=b[j+1];
                c++;
                swap(b[j], b[j + 1]);
        }
    }
}
    cout<<c<<"\n";
    for(int i=0;i<c;i++){
        cout<<v[i].first<<" "<<v[i].second<<"\n";
    }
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