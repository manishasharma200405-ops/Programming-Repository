//  //#include <bits/stdc++.h>
#include <cmath>
#include <vector>
#include <iostream>
// this is approach2
 using namespace std;
//  int main(){
//   long long n;cin>>n;
//   int res =0;
//   for( int i=1;;++i){
//     long long rep=0,p=1;
//     int t=i;
// while(t>0){
//     if(t & 1) rep+=p;
//     p*=10;
//     t>>=1;
// }
// if(rep>n)break;
//  res++;

  
// }
// cout<<res<<"\n";
//   //generate all number of having  0 and  1 and then count them 
//  }
 long long n;
 int res=0;
 void recur(long long now ){
    if(now >n) return ;
    res++;
    recur(now *10);
    recur(now *10 +1 );
 }
// using recursion 
int main(){
  //  long long n;
    cin>>n;
recur(1);
cout<<res<<"\n";
}