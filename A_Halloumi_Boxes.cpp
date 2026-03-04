#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n,k;
    cin>>n>>k;
    vector<int> a(n);
    vector<int> b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        b[i]=a[i];
    }
    int c=0;
    sort(b.begin(),b.end());
    for(int i=0;i<n;i++){
        if(a[i]==b[i]){
            c++;
        }
    }
    if(c==n){
        cout<<"YES\n";
        return;
    }
    if(k>1){
        cout<<"YES\n";
        return;
    }
    else{
        cout<<"NO\n";
        return;
    }

}

signed main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int Test = 1;
    cin >> Test;
    for (int T = 1; T <= Test; T++)
    {
        solve();
    }
    return 0;
}