#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    if(n%2!=0){
        swap(a[n-1],a[(n+1)/2]);
        sort(a.begin(),a.begin()+(n+1)/2);
        sort(a.begin()+(n+1)/2,a.end());
    }
    else{
        swap(a[n-1],a[n/2]);
        swap(a[n/2-1],a[n-2]);
        sort(a.begin(),a.begin()+n/2-1);
        sort(a.begin()+n/2,a.end());
    }
    for(int i=0;i<n-1;i++){
        if(gcd(a[i],a[i+1])>n){
            cout<<"No\n";
            return;
        }
        cout<<a[i]<<" ";
    }
    cout<<"\n";
    cout<<"Yes\n";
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
