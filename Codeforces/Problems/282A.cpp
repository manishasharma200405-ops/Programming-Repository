

#include <iostream>
#include <string>

using namespace std;
//Atplayer
int main(){
int t;cin>>t;
int st=0;
while(t--){
    string s;cin>>s;
if(s[1]=='+') st++;
else if(s[1]=='-') st--;
}
cout<<st<<"\n";

   

    
    
}