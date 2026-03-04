#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin>>s;
    int a=0;
    for(int i=0;i<2;i++){
        a=a*10+(s[i]-48);
    }
    int b=0;
    for(int i=3;i<5;i++){
        b=b*10+(s[i]-48);
    }
    int g=a;
    int c=0;
    if(a<15||a>19){
        while(a){
            c=c*10+a%10;
            a/=10;
        }
        if(g<10)c*=10;
        if(b<c){
            if(g>=10){
                cout<<g<<":"<<c<<"\n";
                return;
            }
            else{
                cout<<"0"<<g<<":"<<c<<"\n";
                return;
            }
        }
        if(g==23&&b>=32){
            cout<<"00:00\n";
            return;
        }
        g++;
        b=0;
        int l=g;
        while(g){
            b=b*10+g%10;
            g/=10;
        }
        if(l>=10){
            cout<<l<<":"<<b<<"\n";
            return;
        }
        else{
            cout<<"0"<<l<<":"<<b<<"0"<<"\n";
            return;
        }
    }
    else{
        if(a==15&&b<51){
            cout<<"15:51\n";
            return;
        }
        cout<<"20:02\n";
        return;
    }
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int Test = 1;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}