#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

using namespace std;
//Atplayer
int main(){
int n,k;cin>>n>>k;
vector<int> a(n);
 for(auto &x:a) cin>>x;
 int sum=0;
 for (int i=0;i<k;i++) sum+=a[i];
 int res=0;
 int oky=sum;
 for(int i=k;i<n;i++){
    sum+=a[i];
    sum-=a[i-k];
    if(sum<oky){
        oky=sum;
        res=i-k+1;
    }
 } 
 cout<<res+1<<"\n";
   

    
    
}