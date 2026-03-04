#include <bits/stdc++.h>
using namespace std;

void solve() {
    string a,b;
    cin>>a>>b;
    if(a.length()>b.length()){
        int j=0;
        int k=b.length();
        int c=a.length()-b.length();
        while(k){
            while(j+k<=b.length()){
                for(int i=0;i<=c;i++){
                    if(a.substr(i,k)==b.substr(j,k)){
                        cout<<a.length()-k+b.length()-k<<"\n";
                        return;
                    }
                }
                j++;
            }
            c++;
            k--;
            j=0;
    }
    }
    else{
        int j=0;
        int k=a.length();
        int c=b.length()-a.length();
        while(k){
            while(j+k<=a.length()){
                for(int i=0;i<=c;i++){
                    if(b.substr(i,k)==a.substr(j,k)){
                        cout<<a.length()-k+b.length()-k<<"\n";
                        return;
                    }
                }
                j++;
            }
            c++;
            k--;
            j=0;
    }
    }
    cout<<a.length()+b.length()<<"\n";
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