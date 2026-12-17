

#include <iostream>
#include <string>
#include <set>
using namespace std;
//Atplayer
int main(){
 string s;cin>>s;
 set<char> str(s.begin(),s.end());
if(str.size()%2==0) cout<<"CHAT WITH HER!"<<"\n";
else cout<<"IGNORE HIM!"<<"\n";

   

    
    
}