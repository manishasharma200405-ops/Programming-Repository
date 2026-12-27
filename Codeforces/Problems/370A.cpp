#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
// an edited solve .....
using namespace std;
//Atplayer
int main(){

 int r,c,r2,c2;cin>>r>>c>>r2>>c2;
//  int x=1;
//  int y=1;
if(r==r2 || c==c2) cout<<1 ; else cout<<2;
cout<<" ";
if((r+c)%2 !=(r2+c2)%2) cout<<0 ; else{
    if(r+c==r2+c2 || r-c==r2-c2) cout<<1; else cout<<2;
}
cout<<" ";
cout<< max(abs(r-r2),abs(c-c2))<<"\n";
  


    
    
}