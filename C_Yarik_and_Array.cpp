#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    cin>>a[0];
    int sum=a[0];
    int last=a[0];
    int maxi=sum;
    for(int i=1;i<n;i++){
        cin>>a[i];
        if((a[i-1]%2==0&&a[i]%2!=0)||(a[i-1]%2!=0&&a[i]%2==0)){
            sum+=a[i];
            if(last<0)sum=max(sum,a[i]);
            last=a[i];
        }
        else{
            sum=a[i];
            last=a[i];
        }
        maxi=max(maxi,sum);
    }
    cout<<maxi<<"\n";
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