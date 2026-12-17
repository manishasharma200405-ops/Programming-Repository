

#include <iostream>
#include <vector>
using namespace std;
//Atplayer
int main(){
  int t;cin>>t;
  while(t--){
    int   n;cin>>n;
 
     int cnt[2]={};
    
     
     for(int i=0;i<n;i++){
      int a;
      cin>>a;
      cnt[a%2]++;
     }
     if((cnt[1]==1 && cnt[0]==1) ||(cnt[1]==3 &&  cnt[0]==0)){
      cout<<"Larpity\n";
     }
     else{
      cout<<"Moggity\n";
     }
  }

    
    
}