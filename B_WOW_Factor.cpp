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
    string s;
    cin>>s;
    int n=0;
    vector<long long>lv(s.size());
    vector<long long>rv(s.size());
    int p=0;
    int d=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='v')d++;
        else{
            if(d)p+=d-1;
            d=0;
        }
    }
    int g=0;
    if(s[s.size()-1]!='o'&&d>0)p+=d-1;
    for(int i=0;i<s.size();i++){
        if(s[i]=='v')n++;
        else{
            if(n){
                g+=n-1;
                p-=n-1;
            }
            n=0;
        }
        lv[i]=g;
        rv[i]=p;
    }
    long long sum=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='o'){
            long long f=lv[i]*rv[i];
            sum+=f;
        }
    }
    cout<<sum<<'\n';
}

signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int Test = 1;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}