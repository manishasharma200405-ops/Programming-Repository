#include <bits/stdc++.h>
using namespace std;
//AtPlayer
int main(){
    
  int t;cin>>t;
 while(t--){
  long long a,b;cin>>a>>b;
  if(a==b){
    cout<<-1<<"\n";
  
  }else{
    for(long long c=2; ;c++){
        if(__gcd(a,c)!=__gcd(b,c)){cout<<c<<"\n";
         break;
        }
    }
  }

   
}
 

    
    return 0;
}