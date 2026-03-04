// #include <bits/stdc++.h>
// using namespace std;
 
// void solve() {
//     long long n,k;
//     cin>>n>>k;
//     if(n%2==0){
//     if(k%4==0){
//         cout<<n<<"\n";
//     }
//     else if(k%4==1){
//         cout<<-k+n<<"\n";
//     }
//     else if(k%4==2){
//         cout<<1+n<<"\n";
//     }
//     else{
//         cout<<n+k+1<<"\n";
//     }
// }
// else{
//     if(k%4==0){
//         cout<<n<<"\n";
//     }
//     else if(k%4==1){
//         cout<<n+k<<"\n";
//     }
//     else if(k%4==2){
//         cout<<n-1<<"\n";
//     }
//     else{
//         cout<<-k+n-1<<"\n";
//     }
// }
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
    long long n;
    cin>>n;
    if(n%2==0){
        if(n%3==0||n%5==0){
            cout<<"YES\n";
            return;
        }
        else{
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";
    return;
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