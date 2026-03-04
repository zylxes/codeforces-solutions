#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        a[i]=i;
    }
    int c=0;
    bool k=false;
    for(int i=0;i<a.size();i++){
        k=false;
        int g=a[i];
        c++;
        for(int j=i+1;j<a.size();j++){
            if(((g+a[j]-3)>=0)&&((g+a[j]-3)%4==0)){
                c++;
                a.erase(a.begin()+j);
                j--;
                k=true;
            }
            if(k){
                break;
            }
        }
        if(!k){
            cout<<"Alice\n";
            return;
        }
    }
    cout<<"Bob\n";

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