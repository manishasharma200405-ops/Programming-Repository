#include <bits/stdc++.h>
using namespace std;
//AtPlayer
int main(){
    
   string s;cin>>s;
   bool ok=false;
   for(int i=0;i<s.size();i++){
    if(s[i]=='H' || s[i]=='Q' || s[i]=='9') ok=true;
   }
   if(ok) cout<<"YES\n";
   else cout<<"NO\n";
  
 

    
    return 0;
}