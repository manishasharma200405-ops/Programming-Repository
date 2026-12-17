

#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;
//Atplayer
int main(){
  int t;cin>>t;
  while(t--){
    int n,m;cin>>n>>m;

    vector<long long >  a(n);

    for(auto &x:a) cin>>x;
    priority_queue<long long > p;
    long long sum=0,res=LLONG_MIN;
    for(int i=0;i<n;i++){
        //*b a len m 
        //pill at 0
        //max pill score
       
if((int)p.size()==m-1){
    res=max(res,m*a[i]-sum);
}
p.push(a[i]);
sum+=a[i];
if((int)p.size()==m){
    sum-=p.top();
    p.pop();
}
        

    }
    cout<<res<<"\n";
  }

    
    
}