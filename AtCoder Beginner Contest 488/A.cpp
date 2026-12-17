#include <bits/stdc++.h>
using namespace std;
//AtPlayer
int main(){
    string s,t,u;cin>>s>>t>>u;
    bool f=(u[0]==s[0] ||u[0]==s[1]);
    bool g=(u[1]==t[0] || u[1] ==t[1]);
    if(f && g){
        cout<<"Yes\n";
    }else {
        cout<<"No\n";
    }
}