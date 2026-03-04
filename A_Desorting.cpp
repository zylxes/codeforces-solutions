// #include <bits/stdc++.h>
// using namespace std;

// void solve() {
//     int n;
//     cin>>n;
//     int a[n];
//     for(int i=0;i<n;i++){
//         cin>>a[i];
//         if(i!=0){
//             if(a[i]<a[i-1]){
//                 cout<<0<<"\n";
//                 return;
//             }
//         }
//         int b=a[1]-a[0];
//     for(int i=2;i<n;i++){
//         if((a[i]-a[i-1])<b){
//             b=a[i]-a[i-1];
//         }
//     }
//     cout<<b<<"\n";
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

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        bool f=true;;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(i!=0){
                if(a[i]-a[i-1]<0){
                    f=false;
                }
            }
        } 
        if(f){
            int b=a[1]-a[0];
            for(int i=2;i<n;i++){
                if(a[i]-a[i-1]<b){
                    b=a[i]-a[i-1];
                }
            }
            cout<<(int)((b/2)+1)<<"\n";
        }
        else{
            cout<<0<<"\n";
        }
    }
}


