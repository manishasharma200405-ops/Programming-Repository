#include <bits/stdc++.h>
using namespace std;
//AtPlayer
int main(){
    string s;cin>>s;
    //remove duplicates 
    string res="";
    bool ok[256]={false};
    for(char c:s){
        if(!ok[c]){
            ok[c]=true;
            res+=c;
        }
    }
    cout<<res<<"\n";
}