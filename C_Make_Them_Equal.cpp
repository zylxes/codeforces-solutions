#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    char c;
    string s;
    cin>>n>>c>>s;
    vector<int> g;
    for(int i=1;i<=n;i++){
        if(s[i-1]!=c)g.push_back(i);
    }
    int k=0;
    if(g.size()){
    for(int i=2;i<=n;i++){
        for(int j=i;j<=n;j+=i){
            k=0;
            if(s[j-1]!=c){
                k++;
                break;
            }
        }
        if(!k){
                cout<<"1\n";
                cout<<i<<"\n";
                return;
            }
    }
    cout<<"2\n";
    cout<<n<<" "<<n-1<<"\n";
}
    else{
        cout<<"0\n";
    }
}


    
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    cin>>Test;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}