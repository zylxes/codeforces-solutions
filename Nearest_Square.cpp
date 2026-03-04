// #include <bits/stdc++.h>
// using namespace std;
 
// void solve() {
//     int n;
//     cin>>n;
//     while(n){
//         int k=sqrt(n);
//         if(k*k==n){
//             cout<<n<<"\n";
//             return;
//         }
//         n--;
//     }
// }
 
// signed main() { 
//     ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
//     int Test = 1;
//     cin >> Test;
//     for (int T = 1; T <= Test; T++) {
//         solve();
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n,x;
    cin>>n>>x;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    long long sum=0;
    for(int i=0;i<n;i++){
        sum+=ceil((double)a[i]/x);
    }
    long long sum1=0;
    for(int i=0;i<n;i++){
        sum1+=a[i];
    }
    long long k=ceil((double)sum1/x);
    cout<<k<<" "<<sum<<"\n";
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