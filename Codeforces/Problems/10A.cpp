 //#include <bits/stdc++.h>
#include <cmath>
#include <vector>
#include <algorithm>


#include <iostream>

 using namespace std;
 int main(){
   
    int n,p1,p2,p3,t1,t2;cin>>n>>p1>>p2>>p3>>t1>>t2;
   int res=0,p=0;
    for (int i=0;i<n;i++){
        int l,r;cin>>l>>r;
    int t=i? l-p :0;
    res+=(r-l +min(t,t1)) *p1+ min(max(0,t-t1),t2) *p2+max(0,t-t1-t2)*p3;
    p=r;
    }
    cout<<res<<"\n";
  
 }
