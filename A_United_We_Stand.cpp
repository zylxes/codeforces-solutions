#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int c[n];
    int b[n];
    for(int i=0;i<n;i++){
        c[i]=0;
        b[i]=0;
    }
    int bi=0;
    int ci=0;
    int max=a[0];
    for(int i=0;i<n;i++){
        if(a[i]>=max){
            max=a[i];
        }
        }
    for(int i=0;i<n;i++){
        if(a[i]==max){
            c[ci]=max;
            ci++;
        }
        else{
            b[bi]=a[i];
            bi++;
        }
    }
    if(b[0]==0){
        cout<<-1<<"\n";
        return;
    }
    else{
    int lc=0;
    int lb=0;
        for(int i=0;i<n;i++){
            if(c[i]!=0){
                lc++;
            }
        }
        for(int i=0;i<n;i++){
            if(b[i]!=0){
                lb++;
            }
        }
        cout<<lb<<" "<<lc<<"\n";
        for(int i=0;i<lb;i++){
            cout<<b[i]<<" ";
        }
        cout<<"\n";
        for(int i=0;i<lc;i++){
            cout<<c[i]<<" ";
        }
        cout<<"\n";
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