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
    if(n==2){
        cout<<"YES\n";
        return;
    }
    else if(n%2==0){
        for(int i=0;i<n;i++){
            int c=0;
            for(int j=0;j<n;j++){
                if(a[i]==a[j]){
                    c++;
                }
            }
                if(c%2==0){
                    continue;
                }
                else{
                    cout<<"NO\n";
                    return;
                }
        }
        cout<<"YES\n";
    }
    else if(n==3){
        int c=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(a[i]==a[j]){
                    c++;
                }
            }
        }
        if(c==5||c==9){
            cout<<"YES\n";
            return;
        }
        else{
            cout<<"NO\n";
            return;
        }
    }
    else{
            for(int i=0;i<n;i++){
                int d=0;
                int fl=floor((double)n/2);
                int ce=ceil((double)n/2);
                for(int j=0;j<n;j++){
                    if(a[i]==a[j]){
                        d++;
                    }
                } 
                if(d==ce||d==fl||d==n){
                    continue;
                }
                else{
                    cout<<"NO\n";
                    return;
                }
            }
            cout<<"YES\n";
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