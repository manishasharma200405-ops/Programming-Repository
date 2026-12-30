 //#include <bits/stdc++.h>
#include <cmath>

#include <vector>

#include <algorithm>
#include <iostream>

 using namespace std;
 int main(){
   int t;cin>>t;
   while(t--){
        
    long long  n,m;cin>>n>>m;
    long long  x,y;cin>>x>>y;
    long long  d=min({x,n-x+1,y,m-y+1});
    if(d==1){//if(d>=1)
        cout<<"Alice\n";
    }else {
        if((n*m) %2==0){
            cout<<"Alice\n";//cout<<"Bob\n";
        }else {
            cout<<"Bob\n";
        }
    }
   }
    
  
 }
