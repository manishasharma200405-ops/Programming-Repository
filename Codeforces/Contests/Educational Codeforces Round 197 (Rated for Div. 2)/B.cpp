#include <bits/stdc++.h>
using namespace std;
//AtPlayer
int main(){
    
  int t;cin>>t;
 while(t--){
    long long  n,k;cin>>n>>k;
    if(k>n+1){
        cout<<"No\n";
            }else{
                long long m=n+1;
                cout<<"YES\n"<<m<<"\n";
                cout<<1;
                for(long long i=0;i<n;i++){
                    cout<<" "<<(3LL<<i);
                }
                cout<<"\n";
            }


 } 
 

    
    return 0;
}