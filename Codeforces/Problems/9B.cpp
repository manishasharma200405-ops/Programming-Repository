 //#include <bits/stdc++.h>
#include <cmath>

#include <vector>


#include <iostream>

 using namespace std;
 int main(){
   int n,v,v2;cin>>n>>v>>v2;

    vector<long double > a(n);
    for(auto&x: a) cin>>x;
   long long  x,y;cin>>x>>y;
  long double  dist =1e18L;
  long  double beat=1e18L;
 int ans =2;
  const long  double  eps= 1e-12L;
     for(int i=1;i<n;++i){
    long double  d=a[i]/v;
long  double dx=x-a[i];
  long  double dy=y;
 long  double  den=hypotl(dx,dy);
  //sqrt(dx*dx+ dy*dy);
   long double tim=d+(den/v2);
  if(tim <beat-eps  || (fabsl(tim -beat) <=eps && den <dist )){
 beat =tim;
  dist =den ;
  ans=i+1;
  }
     }
     cout<<ans<<"\n";
 }
