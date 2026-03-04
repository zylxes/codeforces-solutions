#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <numeric>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    vector<long long>a(n);  
    for(long long i=0;i<n;i++){
        cin>>a[i];
    }
    int l=1;
    long long c=0;
    for(long long i=0;i<n;i++){
        long long b=a[i];
        long long b1=a[i];
        c++;
        int k=0;
        while(i<n-1&&a[i+1]<=b+1&&a[i+1]>b1){
            if(a[i+1]<=b+1){
                i++;
                b=a[i];
                k++;
            }
            else break;
        }
    }
    cout<<c<<"\n";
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

