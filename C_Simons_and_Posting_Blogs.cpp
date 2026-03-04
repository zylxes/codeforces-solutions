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
    vector<vector<long long>>a(n);
    for(int i=0;i<n;i++){
        int k;
        cin>>k;
        for(int j=k-1;j>=0;j--){
            long long r=0;
            cin>>r;
            a[i].push_back(r);
        }
        reverse(a[i].begin(),a[i].end());
    }
    map<long long,long long>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<a[i].size();j++){
            if(m[a[i][j]])a[i].erase(a[i].begin()+j),j--;
            else m[a[i][j]]++;
        }
        m.clear();
    }
    sort(a.begin(),a.end());
    vector<long long>c;
    vector<vector<long long>>b;
    for(int j=0;j<a.size();j++){
        for(int i=0;i<a[j].size();i++){
            if(m[a[j][i]]==0)m[a[j][i]]++,c.push_back(a[j][i]);
        }
        b.push_back(c);
        c.clear();
        for(int k=j+1;k<a.size();k++){
            for(int l=0;l<a[k].size();l++){
                if(m[a[k][l]])a[k].erase(a[k].begin()+l),l--;

            }
        }
        sort(a.begin()+j+1,a.end());
    }
    for(int i=0;i<b.size();i++){
        for(int j=0;j<b[i].size();j++){
            cout<<b[i][j]<<" ";
        }
    }
    cout<<'\n';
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