#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    int sum=0;
    bool k=false;
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
        if(sum%3==0)
        k=true;
        }
        if(!k){
            cout<<"Yes\n";
            return;
    }
    bool g=false;
    sum=0;
    int sumrev=0;
        for(int i=0;i<n;i++){
            sum+=a[i];
            if(sum%3==0){
                if(g){
                    cout<<"No\n";
                    return;
                }
                int k=n-1;
                for(int j=k;j>=0;j--){
                    sumrev+=a[j];
                    if(sumrev%3==0&&k>0){
                        k--;
                        j=k;
                        sumrev=0;
                    }
                    else if(k==0){
                        cout<<"No\n";
                        return;
                    }
                }
                i=k+1;
                sum=sumrev;
                g=true;
            }
        }
        cout<<"Yes\n";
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