#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    if(n==1){
        cout<<"0\n";
        return;
    }
    int i=1;
    long long maxim=0;
    while(i<n){
        if(n%i==0){
            long long k=1;
            long long sum=0;
            long long maxi=0;
            long long mini=9223372036854775807;
            for(int j=0;j<n;j++){
                if(j==k*i){
                    maxi=max(maxi,sum);
                    mini=min(mini,sum);
                    maxim=max(maxim,maxi-mini);
                    sum=a[j];
                    k++;
                }
                else{
                    sum+=a[j];
                }
            }
            maxi=max(maxi,sum);
            mini=min(mini,sum);
            maxim=max(maxim,maxi-mini);
        }
        i++;
    }
    cout<<maxim<<"\n";
    // cout<<maxi<<" "<<mini<<"\n";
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