#include <bits/stdc++.h>
using namespace std;
//AtPlayer
int main(){
    
      int n;cin>>n;
      vector<int> a(n);int sum=0;
      for(int i=0;i<n;i++){
      cin>>a[i];
        sum+=a[i];
      }
      sort(a.rbegin(),a.rend());
      int q=0,t=0;
      for(int i=0;i<n;i++){
        q+=a[i];
        t++;
        if(q>sum-q) break;
      }
      cout<<t<<"\n";
  
 

    
    return 0;
}