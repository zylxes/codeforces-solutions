#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    int a[n];
    int b[n];
    int c[n];
    int k;
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    for(int i=1;i<=n;i++){
        a[i-1]=i;
        c[i-1]=b[i-1];
    }
    int temp=b[0];
    for (int i = 0; i < n - 1; i++){
            for (int j = 0; j < n - i - 1; j++){
                if (b[j] > b[j + 1]) {
                    int temp = b[j];
                    b[j] = b[j + 1];
                    b[j + 1] = temp;
                }
    }
 }
 if((c[0]==1)&&a[n-1]==b[n-1]){
    cout<<"YES\n";
 }
 else{
    cout<<"NO\n";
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