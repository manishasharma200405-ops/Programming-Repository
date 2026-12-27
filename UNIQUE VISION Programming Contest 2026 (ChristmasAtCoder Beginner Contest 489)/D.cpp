#include <iostream>
#include <queue>
#include <vector>

using namespace std;
//AtPlayer
int main(){
  
  int n;cin>>n;
  vector<int> a(n+1),d(n+1,0);
  for(int i=1;i<=n;++i){
    cin>>a[i];
    d[a[i]]++;
  }
  queue<int> q;
  for(int i=1;i<=n;++i){
    if(d[i]==0) q.push(i);

  }
  int res=n;
  while(!q.empty()){
    int u=q.front();
    q.pop();
    res--;
  
int v=a[u];
d[v]--;
if(d[v]==0) q.push(v);
}
cout<<res<<"\n";


     
}