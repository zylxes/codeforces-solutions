#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    int max=0;
    int f=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(max<=a[i]){
            max=a[i];
            f=i;
        }
    } 
    int i=f-1;
    int j=f+1;
    int last1=a[f];
    int last2=a[f];
    int c=-1;
    while(i>c||j<=n-1){
        if(i>c){
            if(a[i]<=last1)last1=a[i],i--;
            else{
                c=i;
            }
        }
        if(j<=n-1){
            if(a[j]<=last2)last2=a[j],j++;
            else{
                f=j;
                i=j-1;
                j++;
                last1=a[f];
                last2=a[f];
            }
        }
    }
    cout<<c+1<<"\n";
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