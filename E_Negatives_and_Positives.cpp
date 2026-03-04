#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    long long maxi=-pow(10,9);
    int c=0;
    long long negsum=0;
    long long tsum=0;
    bool t=false;
    for(int i=0;i<n;i++){
        if(a[i]<=0){
            c++;
            if(maxi<a[i]&&t){
                negsum+=abs(maxi);
                maxi=a[i];
            }
            else if(!t){
                maxi=a[i];
                t=true;
            }
            else{
                negsum+=abs(a[i]);
            }
        }
        else{
            if(c&&c%2==0){
                tsum+=negsum+a[i];
            }
            else if(c){
                if(i-c-1>=0){
                    if(abs(maxi)>=a[i-c-1]){
                        negsum+=abs(maxi);
                        maxi=2*a[i-c-1];
                    }
                }
                if(abs(maxi)>=a[i]){
                    negsum+=abs(maxi);
                    maxi=a[i];
                }
                tsum+=negsum-abs(maxi);
            }
            else{
                tsum+=a[i];
            }
            maxi=-pow(10,9);
            t=false;
            negsum=0;
            c=0;            
        }
    }
    if(c){
         if(c%2==0){
                tsum+=negsum;
            }
            else{
                if(n-c-2>=0){
                    if(abs(maxi)>=a[n-c-2]){
                        negsum+=abs(maxi);
                        maxi=a[n-c-2];
                    }
                }
                tsum+=negsum-abs(maxi);
            }
    }
    cout<<tsum<<"\n";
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