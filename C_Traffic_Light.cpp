#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    char c;
    string s;
    cin>>n>>c>>s;
    if(n==1){
        cout<<"0\n";
        return;
    }
    int x=0;
    for(int i=0;i<n;i++){
        if(s[i]=='g')x=i;
    }
    x++;
    s=s.substr(x)+s.substr(0,x);
    vector<int> a;
    for(int i=0;i<s.size();i++){
        if(s[i]=='g'){
            a.push_back(i);
        }
    }
    int maxi=0;
    int j=0;
    for(int i=0;i<s.size();i++){
        if(s[i]==c){
            while(i>a[j])j++;
            maxi=max(maxi,a[j]-i);
            i=a[j];
            j++;
        }
    }
    cout<<maxi<<"\n";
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