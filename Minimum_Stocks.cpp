#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int t;
    int i=1;
    string x,g;
    int z,y;
    cin>>t;
    int c=0;
    map<int,string> m;
    while(t--){
        cin>>y;
        if(y==1){
            cin>>x>>z;
            m[z]=x;
        }
        else if(y==2){
            cin>>x>>z;
            auto it=m.begin();
            bool g=true;
            while(g){
                if(it->second==x){
                    m.erase(it->first);
                    m[z]=x;
                    g=false;
                }
                it++;
            }
        }
        else{
            cin>>x;
            auto it=m.begin();
            cout<<it->second<<" "<<i<<"\n";
        }
        i++;
    }
}
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
        solve();
    return 0;
}

