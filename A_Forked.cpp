#include <bits/stdc++.h>
using namespace std;

void solve() {
    int x,y;
    int a,b;
    int m,n;
    cin>>x>>y>>a>>b>>m>>n;
    if(x!=y){
    int k[8][2];
    int q[8][2];
    k[0][0]=a+x;
    k[0][1]=b+y;
    k[1][0]=a-x;
    k[1][1]=b+y;
    k[2][0]=a+x;
    k[2][1]=b-y;
    k[3][0]=a-x;
    k[3][1]=b-y;

    k[4][0]=a+y;
    k[4][1]=b+x;
    k[5][0]=a-y;
    k[5][1]=b+x;
    k[6][0]=a+y;
    k[6][1]=b-x;
    k[7][0]=a-y;
    k[7][1]=b-x;

    q[0][0]=m+x;
    q[0][1]=n+y;
    q[1][0]=m-x;
    q[1][1]=n+y;
    q[2][0]=m+x;
    q[2][1]=n-y;
    q[3][0]=m-x;
    q[3][1]=n-y;

    q[4][0]=m+y;
    q[4][1]=n+x;
    q[5][0]=m-y;
    q[5][1]=n+x;
    q[6][0]=m+y;
    q[6][1]=n-x;
    q[7][0]=m-y;
    q[7][1]=n-x;

    int c=0;
    for(int i=0;i<8;i++){
        for(int j=0;j<8;j++){
            if((k[i][0]==q[j][0])&&(k[i][1]==q[j][1])){
                c++;
            }
        }
    }
    cout<<c<<"\n";
}
else{
    int k[4][2];
    int q[4][2];

    k[0][0]=a+x;
    k[0][1]=b+y;
    k[1][0]=a-x;
    k[1][1]=b+y;
    k[2][0]=a+x;
    k[2][1]=b-y;
    k[3][0]=a-x;
    k[3][1]=b-y;

    q[0][0]=m+x;
    q[0][1]=n+y;
    q[1][0]=m-x;
    q[1][1]=n+y;
    q[2][0]=m+x;
    q[2][1]=n-y;
    q[3][0]=m-x;
    q[3][1]=n-y;

    int c=0;
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            if((k[i][0]==q[j][0])&&(k[i][1]==q[j][1])){
                c++;
            }
        }
    }
    cout<<c<<"\n";

}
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



