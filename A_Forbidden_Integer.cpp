#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n,k,x;
    cin>>n>>k>>x;
    if(x!=1){
        cout<<"YES\n";
        cout<<n<<"\n";
        for(int i=0;i<n;i++){
            cout<<"1 ";
        }
        cout<<"\n";
        return;
    }
    else{
        if(k>=2&&n%2==0){
            cout<<"YES\n";
            cout<<n/2<<"\n";
            for(int i=0;i<n/2;i++){
                cout<<"2 ";
            }
        cout<<"\n";
        return;
        }
        if(k>=3&&n%2!=0){
            int three=0;
            int two=0;
            while(n%2!=0&&n>0){
                n-=3;
                three++;
            }
            cout<<"YES\n";
            cout<<three+n/2<<"\n";
            for(int i=0;i<three;i++){
                cout<<"3 ";
            }
            for(int i=0;i<n/2;i++){
                cout<<"2 ";
            }
            cout<<"\n";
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