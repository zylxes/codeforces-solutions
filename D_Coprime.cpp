#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    map<int,int> a;
    int maxi=-3;
    int k;
    for(int i=0;i<n;i++){
        cin>>k;
        a[k]=i;
        if(k==1)maxi=2*i;
    }
    auto first=a.end();
    auto last=a.end();
    last--;
    first--,first--;
    auto g=a.begin();
    g--;
    while(last!=a.begin()){
        if(gcd(last->first,first->first)==1){
            if(maxi<last->second+first->second){
                maxi=first->second+last->second;
            }
            // last--;
            // first=last;
            // first--;
            // continue;
        }
        first--;
        if(first==g)last--,first=last,first--;
    }
    cout<<maxi+2<<"\n";
    // auto it=a.begin();
    // while(it!=a.end()){
    //     cout<<it->first<<" "<<it->second<<"\n";
    //     it++;
    // }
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