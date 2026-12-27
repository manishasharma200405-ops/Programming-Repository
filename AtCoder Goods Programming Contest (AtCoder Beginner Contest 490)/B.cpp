#include <bits/stdc++.h>
using namespace std;
//AtPlayer
int main(){
   int n;cin>>n;
   vector<int> a(n), b(n);
   for(auto &x:a) cin>>x;
   for(auto &y:b) cin>>y;
   int cnt=0;
   for(int i=0;i<n;i++){
    int now=0;
    for(int j=0;j<n;j++){
    if(a[(i+j)%n] ==b[j])
    {
        now++
        ;
    }
    }
    cnt=max(cnt,now);
}
   cout<<cnt<<"\n";
    
}