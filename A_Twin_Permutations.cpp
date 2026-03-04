// #include <bits/stdc++.h>
// using namespace std;

// void solve() {
//     int n;
//     cin>>n;
//     int a[n];
//     for(int i=0;i<n;i++){
//         cin>>a[i];
//     }
//     int c;
//     for(int i=1;i<=n;i++){
//         for(int j=0;j<n;j++){
//             if(i==a[j]){
//                 c++;
//                 break;
//             }
//         }
//     }
//     if(c==n){
//         for(int i=0;i<n;i++){
//             cout<<a[i];
//         }
//         cout<<"\n";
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

#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
     int n;
    cin>>n;
    int x;
    int b[n];
    for(int i=0;i<n;i++){
        cin>>x;
        cout<<n-x+1<<" ";
    }
    cout<<"\n";
    }
}