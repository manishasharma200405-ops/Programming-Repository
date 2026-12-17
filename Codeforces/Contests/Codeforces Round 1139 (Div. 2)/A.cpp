#include <iostream>
#include <string>
using namespace std;
//AtPlayer
int main(){
    int t;cin>>t;

    while(t--){
    int n;cin>>n;
    string s;cin>>s;
    int cnt=0;
    for(int i=0;i<n;i++){
        if(s[i]==s[0]) cnt++;
        else  break;
    }
    cout<<cnt<<"\n";}
}