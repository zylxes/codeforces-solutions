#include <bits/stdc++.h>
using namespace std;
    signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    long long n,d;
    cin>>n>>d;
    vector<long long> a(n);
    for(long long i=0;i<n;i++){
        cin>>a[i];
    }
    long long g=0;
    sort(a.begin(),a.end());
    long long j=n-1;
    long long i=0;
    long long k=0;
    k=d/a[j];
    while(j-i>=k){
        long long c=k;
        j--;
        i+=c;
        g++;
        k=d/a[j];
}
cout<<g<<"\n";
}