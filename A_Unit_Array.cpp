#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    int neg=0;
    int pos=0;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]<0){
            neg++;
        }
        else{
            pos++;
        }
    }
    if(neg%2==0){
        if(pos>=neg){
            cout<<0<<"\n";
            return;
        }
        else{
            int c=0;
            while(pos<neg){
                neg-=2;
                pos+=2;
                c+=2;
            }
            cout<<c<<"\n";
            return;
        }
    }
    else{
        if(pos>=neg){
            cout<<1<<"\n";
            return;
        }
        else{
            int c=0;
            while(true){
                neg--;
                pos++;
                c++;
                if(pos>=neg&&neg%2==0){
                    cout<<c<<"\n";
                    return;
                }
            }
        }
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





