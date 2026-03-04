#include <bits/stdc++.h>
using namespace std;

void solve()
{
    long long n;
    long long k;
    cin>>n>>k;
    if(n%2==0||n==k||n%k==0){
        cout<<"YES\n";
        return;
    }
    else{
        if(k%2!=0&&k<=n-2){
            cout<<"YES\n";
            return;
        }
        if(k==1){
            cout<<"YES\n";
            return;
        }
    }
    cout<<"NO\n";
    return;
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