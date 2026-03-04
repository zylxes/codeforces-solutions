#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin>>n>>s;
    map<char,string> m;
    for(int i=0;i<n;i++){
        m[s[i]]+=1;
    }
    if(m.size()<26){
        auto it=m.begin();
        int z=97;
        while(it!=m.end()&&it->first==z){
            it++;
            z++;
        }
        cout<<(char)z<<"\n";
        return;
    }
    else{
        int c=1;
        string a;
        for(int i=0;i<=c;i++)a.push_back('a');
        map<string,int> k;
        for(int i=0;i<n-c;i++){
            k[s.substr(i,c+1)]+=1;
        }
        if(k.size()<pow(26,c+1)){
            auto it=k.begin();
            while(it!=k.end()){

            }
        }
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