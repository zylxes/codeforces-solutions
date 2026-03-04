#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n;
    cin>>n;
    int maxi=0;
    int c=0;
    for(int i=1;i<10;i++){
        if(n%i==0)c++;
        else maxi=max(maxi,c),c=0;
    }
    maxi=max(maxi,c);
    if(maxi<9){
        cout<<maxi<<"\n";
    }
    else{
        int i=10;
        while(n%i==0){
            maxi++;
            i++;
        }
        cout<<maxi<<"\n";
    }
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