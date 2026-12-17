

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
//Atplayer
int main(){
  int t;cin>>t;
  while(t--){
    int n,k;cin>>n>>k;
    vector<vector<int>> a(k);   
    
    for(int i=1;i<=n;i++){
    int x;cin>>x;
    a[x%k].push_back(i);
    }
    int r=-1;
    for(int i=0;i<k;i++){
      if((int)a[i].size()==1){
        r=a[i][0];
        break;
      }
    }
    if(r==-1){
      cout<<"No"<<endl;
    }else{
      cout<<"Yes"<<endl<<r<<endl;
    }
}

    
    
}