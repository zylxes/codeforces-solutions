#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin>>n>>s;
    int i=0;
    int j=n-1;
    int c=0;
    int c1=0;
    map<char,int> m;
    while(i<=j){
        if(s[i]!=s[j]){
            if(m.size()){
                if(m[s[i]]){
                     while(s[i+1]==s [i])i++,c++;
                     c++,i++;
                }
                else if(m[s[j]]){
                    while(s[j-1]==s[i])j--,c++;
                     c++,j--;
                }
                else{
                    c=-1;
                    break;
                }
            }
            else if(m.size()==0){
            while(s[i+1]==s[i])i++,c++;
            c++,i++;
            if(s[i]==s[j]){
                m[s[i-1]]++,i++,j--;
            }
            else{
                c=-1;
                break;
            }
        }
        }
        else{
            i++,j--;
        }
    }
    i=0,j=n-1,m.clear();
    while(i<=j){
        if(s[i]!=s[j]){
            if(m.size()){
                if(m[s[i]]){
                     while(s[i+1]==s[i])i++,c1++;
                     c1++,i++;
                }
                else if(m[s[j]]){
                    while(s[j-1]==s[i])j--,c1++;
                     c1++,j--;
                }
                else{
                    c1=-1;
                    break;
                }
            }
            else if(m.size()==0){
            while(s[j-1]==s[j])j--,c1++;
            c1++,j--;
            if(s[i]==s[j]){
                m[s[j+1]]++,i++,j--;
            }
            else{
                c1=-1;
                break;
            }
        }
        }
        else{
            i++,j--;
        }
    }
    if(c>=0&&c1>=0){
        cout<<min(c1,c)<<"\n";
    }
    else{
        cout<<max(c1,c)<<"\n";
    }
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