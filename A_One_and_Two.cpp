// #include <bits/stdc++.h>
// using namespace std;

// void solve() {
//     int l;
//     cin>>l;
//     int a[l];
//     int c;
//     for(int i=0;i<l;i++){
//         cin>>a[i];
//         if(a[i]==2){
//             c++;
//         }
//     }
//     if(c%2!=0){
//         cout<<"-1\n";
//     }
//     else{
//         int k=0;
//         for(int i=0;i<l;i++){
//             if(a[i]==2){
//                 k++;
//             }
//             int b=c/2;
//             if(k==b){
//                 cout<<i+1<<"\n";
//             }
//         }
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



// #include <iostream>
// using namespace std;
// int main()
// {
//     int t;
//     cin>>t;
//     while(t--){
//      int l;
//     cin>>l;
//     int a[l];
//     int c=0;
//     int k=0;
//     for(int i=0;i<l;i++){
//         cin>>a[i];
//         if(a[i]==2){
//             c++;
//         }
//      }
//      if(c%2==0){
//      for(int i=0;i<l;i++){
//         if(a[i]==2){
//             k++;
//         }
//         if(c/k==2){
//             cout<<i+1<<"\n";
//         }
//     }
//      }
//      else{
//         cout<<"-1\n";
//      }
// }
// }



#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int l;
        cin >> l;
        int a[l];
        int c = 0;
        for (int i = 0; i < l; i++) {
            cin >> a[i];
            if (a[i] == 2) {
                c++;
            }
        }
        
        if (c % 2 != 0) {
            cout << "-1\n";
            continue;
        }
        
        int k = 0;
        
        for (int i = 0; i < l; i++) {
            if (a[i] == 2) {
                k++;
            }
            if (k == c/2) {
                cout<<i+1<<"\n";
                break;
            }
        }
        
    }
    return 0;
}