#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    int tot=0;
    int f=0;
    int c=0;
    int j=0;
    int z=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]<0)f++,z=i;
        if(f==2)c++,f=0,j=i;
    }
    if(j<n-1&&z!=j)c++;
    c=max(c,1);
    cout<<c<<"\n";
    if(c==1){
        cout<<n<<"\n";
        return;
    }
    f=0;
    int l=0;
    for(int i=0;i<n;i++){
        tot++;
        if(a[i]<0)f++;
        if(f==2){
            cout<<tot<<" ";
            tot=0;
            f=0;
            l++;
        }
        if(l==c-1){
            cout<<n-i-1<<"\n";
            return;
        }
    }
    
}


    
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}