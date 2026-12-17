#include <bits/stdc++.h>
using namespace std;
//AtPlayer
int main(){
    
  int t;cin>>t;
 while(t--){
    int n;cin>>n;
    string s;cin>>s;
    int c=0;
    for(int i=0;i+1<n+1;i++){
        if(s[i]==s[i+1] && (i==0 || s[i]!=s[i-1])) c++;//c++;
        
    }
    cout<<c<<"\n";
 } 
 

    
    return 0;
}