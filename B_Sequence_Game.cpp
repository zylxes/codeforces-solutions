#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    int b[n];
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    int c=1;
    for(int i=0;i<n;i++){
        if(i!=0){
            if(b[i]>=b[i-1]){
                c++;
            }
            else{
                c+=2;
            }
        }
    }
    cout<<c<<"\n";
    for(int i=0;i<n;i++){
        if(i!=0){
            if(b[i]>=b[i-1]){
                cout<<b[i]<<" ";
            }
            else{
                cout<<b[i]<<" "<<b[i]<<" ";
            }
        }
        else{
            cout<<b[i]<<" ";
        }
    }
    cout<<"\n";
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