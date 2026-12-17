

#include <iostream>


using namespace std;
//Atplayer
int main(){
  int t;cin>>t;int cnt=0;
  while(t--){
    int x,y,z;cin>>x>>y>>z;int sum=x+y+z;
if(sum>=2) cnt++;
  }
  cout<<cnt<<"\n";

    
    
}