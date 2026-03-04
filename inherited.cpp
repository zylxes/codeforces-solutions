/* ALTXT */
 
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
const int inf = 1e9 + 5;
const int64_t INF = 1e18 + 5;
 
void solve()
{
    int n,k;
    cin >> n >> k;
    if(k>=2){
        cout << "yes\n";
    }
    else{
    vector<int>e;
    bool chk = true;
    for(int i=0;i<n;i++){
        cin >> e[i];
        if(i>0){
            if(e[i]<e[i-1]){
                chk = false;
            }
        }

    }
    if(chk){
        cout << "yes\n";
    }
    else
        cout << "no\n";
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