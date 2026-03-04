#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <numeric>
using namespace std;

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    
    bool f=true;
    while(f){
        f=false;
        for(int i=0;i<(int)s.size()-1;i++){
            if(s[i]==s[i+1]){
                s.erase(i,2);
                f=true;
                break;
            }
        } 
    }




    if(!s.empty()){
        cout<<"NO\n";
    }
    else cout<<"YES\n";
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
