#include <bits/stdc++.h>
using namespace std;

void solve()
{
    char a[10][10];
    int s[10][10]={{1,1,1,1,1,1,1,1,1,1},{1,2,2,2,2,2,2,2,2,1},{1,2,3,3,3,3,3,3,2,1},{1,2,3,4,4,4,4,3,2,1},{1,2,3,4,5,5,4,3,2,1},{1,2,3,4,5,5,4,3,2,1},{1,2,3,4,4,4,4,3,2,1},{1,2,3,3,3,3,3,3,2,1},{1,2,2,2,2,2,2,2,2,1},{1,1,1,1,1,1,1,1,1,1}};
    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            cin>>a[i][j];
        }
    }
    int sum=0;
    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            if(a[i][j]==88){
                sum+=s[i][j];
            }
        }
    }
    cout<<sum<<"\n";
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