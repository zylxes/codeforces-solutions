// #include <bits/stdc++.h>
// using namespace std;
 
// void solve() {
//     int n,x;
//     cin>>n>>x;
//     vector<int> a(n);
//     for(int i=0;i<n;i++){
//         cin>>a[i];
//     }
//     int sum=0;
//     for(int i=0;i<n;i++){
//         sum+=ceil((double)a[i]/x);
//     }
//     int sum1=0;
//     vector<int> v;
//     for(int i=1;i<n;i++){
//         if(ceil((double)a[i]/x)+ceil((double)a[i-1]/x)<ceil((double)(a[i]+a[i-1])/x)){
//             v.push_back(a[i]+a[i-1]);
//             i++;
//         }
//         else{
//             v.push_back(a[i]);
//             v.push_back(a[i-1]);
//         }
//     }
//     for(int i=0;i<v.size();i++){
//         sum1+=ceil((double)v[i]/x);
//     }
//     cout<<sum<<" "<<sum1<<"\n";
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

signed main() {
    cout << "Hello, World!" << endl;
    return 0;
}