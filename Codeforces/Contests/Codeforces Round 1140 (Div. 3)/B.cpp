#include <bits/stdc++.h>
using namespace std;
//AtPlayer
int main(){
    int t;cin>>t;
    while(t--){
      
   int n;cin>>n;
   vector<int> a(n+1);
//    for(auto &x :a) cin>>x;
   long long  mx=1;long long res=0;
   for(int i=1;i<=n;i++){
    int b;cin>>b;
    
    a[b]=i;
    // if(a[i]>a[i+1]) mx=max(mx,a[i]);
   }
   for(int i=n;i>=1;i--){
    res+=abs(mx-a[i]);
    mx=a[i];
   }
   cout<<res<<"\n";

    }
    return 0;
}