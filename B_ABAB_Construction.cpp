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
    long long n;
    string s;
    cin>>n>>s;
    string f="";
    for(int i=0;i<n/2;i++){
        f+="ab";
    }
    if(n%2)f+="a";
    int l=0;
    int r=n-1;
    for(int i=0;i<n;i++){
        if(s[i]!='?'){
            if(s[i]==f[l])l++;
            else if(s[i]==f[r])r--;
            else{
                cout<<"NO\n";
                return;
            }
        }
        else{
            if(i<n-1){
                if(s[1+i]!=f[l])l++;
                else if(s[i+1]!=f[r])r--;
                else l++;
            }
        }
    }
    cout<<"YES\n";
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