#include <iostream>
#include <algorithm>
#include <vector>
#include <climits>
using namespace std;
//AtPlayer
const long long mod=1e9+7;
int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
      
        vector<int> a(n),b(n);
        for(auto &x:a) cin>>x ;
       for(auto &y:b) cin>>y;
       sort(b.begin(),b.end());
      vector<int> c(n);
      for(int i=0;i<n;i++){
        c[i]=(int) (lower_bound(b.begin(),b.end(),a[i])-b.begin());
      }
      sort(c.begin(),c.end());
      long long  res=1;
      for(int i=0;i<n;i++){
        long long w=c[i]-i;
        if(w<=0) {res=0;break;}

        res=res*w%mod;

      }
      cout<<res<<"\n";
         

                

    }
}