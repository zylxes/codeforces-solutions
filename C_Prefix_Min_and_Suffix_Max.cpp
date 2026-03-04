#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    vector<long long> a(static_cast<size_t>(n));
    cin>>a[0];
    long long mini=0, maxi=0;
    mini=a[0];
    maxi=a[0];
    int minind=0, maxind=0;
    for(int i=1;i<n;i++){
        cin>>a[i];
        if(maxi<a[i]){
            maxi=a[i];
            maxind=i;
        }
        if(mini>a[i]){
            mini=a[i];
            minind=i;
        }
    }
    for(int i=0;i<n;i++){
        if(maxind>minind){
            if(i<=minind||i>=maxind){
                cout<<"1";
            }
            else{
                cout<<"0";
            }
        }
        else{
            if(i<=maxind){
                cout<<"1";
            }
            else if(i<=minind){
                bool u=false;
                bool v=false;
                for(int j=0;j<i;j++){
                    if(a[j]<a[i]){
                        v=true;
                    }
                    else{
                        v=false;
                        break;
                    }
                }
                for(int j=i+1;j<n;j++){
                    if(a[j]>a[i]){
                        u=true;
                    }
                    else{
                        u=false;
                        break;
                    }
                }
                if(u||v){
                    cout<<"1";
                }
                else{
                    cout<<"0";
                }
            }
        }
    }
    cout<<"\n";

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