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
    map<int,int>m;
    for(int i=0;i<n;i++){
        if(s[i]=='0')m[0]++;
        else m[1]++;
    }
    if(m[0]%2){
        cout<<m[0]<<'\n';
        for(int i=0;i<n;i++){
            if(s[i]=='0')cout<<i+1<<" ";
        }
        cout<<'\n';
    }
    else if(n==m[0]){
        cout<<"0\n";
    }
    else if(m[0]==m[1]){
        cout<<m[1]<<"\n";
        for(int i=0;i<n;i++){
            if(s[i]=='1')cout<<i+1<<" ";
        }
        cout<<"\n";
    }
    else if(m[1]%2==0&&(n%2||n==m[1])){
        cout<<m[1]<<"\n";
        for(int i=0;i<n;i++){
            if(s[i]=='1')cout<<i+1<<" ";
        }
        cout<<"\n";
    }
    else cout<<"-1\n";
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