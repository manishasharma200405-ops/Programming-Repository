 //#include <bits/stdc++.h>
#include <cmath>

#include <vector>

#include <set>
#include <iostream>

 using namespace std;
 int main(){
   int t;cin>>t;
   while(t--){
        
    int n;cin>>n;
    vector<int> a(n);
    for(auto &x: a) cin>>x;
    if(n==1) {
        cout<<0<<"\n";
     continue;
    }
    set<int > sum;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            sum.insert(a[i]+a[j]);
        }
    }
    int res=0;
    for( int x: a ){
        if(sum.count(x)) res++;
    }
    cout<<res<<"\n";
   }
    
  
 }
