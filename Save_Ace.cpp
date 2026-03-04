#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    string s;
    cin>>n>>s;
    int y=1;
    while(y!=ceil((double)n/2)){
    for(int i=0;i<n-y;i++){
        int c=0;
        string g=s.substr(i,y+1);
        for(int j=0;j<n-y+y;j++){
            string k=s.substr(j,y+1);
            reverse(k.begin(),k.end());
            if(k==g&&j!=i){
                break;
            }
        }
        cout<<"NO\n";
        return;
    }
    y++;
}
cout<<"YES\n";
}


    
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    cin >> Test;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}