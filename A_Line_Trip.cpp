#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n,x;
    cin>>n>>x;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int maxi=1;
    int pos=0;
    for(int i=0;i<=n;i++){
        if(i!=n){
            maxi=max(maxi,a[i]-pos);
            pos=a[i];
        }
        else{
            maxi=max(maxi,(x-pos)*2);
            pos=x;
        }
    }
    cout<<maxi<<"\n";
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