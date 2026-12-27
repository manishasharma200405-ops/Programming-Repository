
#include <bits/stdc++.h>

using namespace std;
//Atplayer
int main(){
int t;cin>>t;
while(t--){
    int a,d,l,r,k;cin>>a>>d>>l>>r>>k;
  int now =a;
    for(int i=1;i<=k;i++)
    {
        if(now >=l &&  now<=r)
{
    now =r+1;
} if(i<k){
    now+=d;
}

}   cout<<now<<"\n";    
    }

  

    
    
}