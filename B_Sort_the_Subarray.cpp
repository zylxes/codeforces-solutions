#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    vector<int> a(n);
    vector<int> b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    } 
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    int l=0;
    int r=n-1;
    int l2=0;
    int r2=0;
    int maxi=0;
    int low=0;
    int high=0;
    map<int,int> m;
    while(l<n){
        if(a[l]==b[l])l++;
        else{
            while(a[r]==b[r])r--;
            low=a[l];
            high=a[l];
            for(int i=l;i<=r;i++){
                low=min(a[i],low);
                high=max(a[i],high);
            }
            l2=l-1;
            r2=r+1;
            while(l2>=0&&a[l2]<=low)low=a[l2],l2--;
            while(r2<n&&a[r2]>=high)high=a[r2],r2++;
            if(l2<l-1)l=l2+1;
            if(r2>r+1)r=r2-1;
            maxi=max(maxi,r-l);
            if(maxi==r-l)m[maxi]=l;
            l=r+1;
        }
    }
    cout<<m[maxi]+1<<" "<<maxi+m[maxi]+1<<"\n";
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