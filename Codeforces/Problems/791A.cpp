

#include <iostream>


using namespace std;
//Atplayer
int main(){
 int n,m;cin>>n>>m;
 int yrs=0;
 while(n<=m){
    n*=3;m*=2;
    ++yrs;
 }
 cout<<yrs<<"\n";

    
    
}