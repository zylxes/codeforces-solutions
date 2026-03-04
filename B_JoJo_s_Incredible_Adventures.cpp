#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin>>s;
    long long c=0;
    long long maxi=0;
    bool g=false;
    if(s.length()!=1){
        for(int i=s.length()-1;i>=0;i--){
            if(s[i]=='0'){
                s=s.substr(i+1,s.length()-i-1)+s.substr(0,i+1);
                break;
            }
        }
    }
    int k=0;
    for(int i=0;i<s.length();i++){
        if(s[i]=='1')c++,g=true;
        else maxi=max(maxi,c),c=0,k=1;
    }
    if(!g){
        cout<<"0\n";
        return;
    }
    long long lmaxi=maxi;
    long long j=2;
    for(long long i=lmaxi-1;i>0;i--){
        lmaxi=max(lmaxi,i*j);
        j++;
    }
    if(k)cout<<max(lmaxi,(long long)1)<<"\n";
    else{
        long long d=c*c;
        cout<<d<<"\n";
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