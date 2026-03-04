#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,x;
    cin>>n>>x;
    long long ops=0,ops2=0;
    if(x==1)ops++,x++;
    long long g=n;
    while(n){
        n/=x;
        ops2++;
    }

}  
 
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    solve();
    return 0;
} 