#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    int max=0;
    map<int,int> m;
    vector<int> a(n);
    int mag=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
    }
    sort(a.begin(),a.end());
    for(int i=0;i<n;i++){
        if(max<=m[a[i]]){
            max=m[a[i]];
            mag=a[i];
        }
    }
    auto it=m.begin();
    int low=0,high=0;
    while(it!=m.end()){
        if(it->second<max){
            low+=it->second;
        }
        else if(it->second>max){
            high+=it->second;
        }
        it++;
    }
    if(low<max){
        n-=low;
        low=0;
    }
    else{
        n-=max;
        low-=max;
    }
    it=m.find(mag);
    it++;
    while(it!=m.end()){
        for(int i=0;i<it->second;i++){
            for(int j=*it;j<)
        }
    cout<<n<<"\n";
}
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
        solve();
    return 0;
}
