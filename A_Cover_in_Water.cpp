#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    string s;
    cin>>n>>s;
    int c=0;
    int sum=0;
    for(int i=0;i<s.length();i++){
        if(s[i]=='.'){
            c++;
        }
        else{
            if(c>2){
                cout<<"2\n";
                return;
            }
            else{
                sum+=c;
            }
            c=0;
        }
    }
    if(c>2){
                cout<<"2\n";
                return;
            }
            else{
                sum+=c;
            }
            c=0;
    cout<<sum<<"\n";
}

signed main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int Test = 1;
    cin >> Test;
    for (int T = 1; T <= Test; T++)
    {
        solve();
    }
    return 0;
}
