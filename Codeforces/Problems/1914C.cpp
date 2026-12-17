#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;
//AtPlayer
int main(){
   int t;cin>>t;
   while(t--){
    long long  n,k;cin>>n>>k;
    vector<long long > a(n),b(n);
    for(auto &x:a) cin>>x;
    for(auto &y:b) cin>>y;
    //for ith quest j<i the first quest is always available 
    //same can  repeat multiple times.........
    ///exp points are got
    long long exp=0,sum=0,mx=0;
    long long mn=min(n,k);
    //k is quests
    
    for (int i=0;i<mn;i++){
        //k-i quests remain 
        // if(b[i]>a[i]) exp++;
        // else if ()

sum+=a[i];
mx=max(mx,b[i]);
exp=max(exp,sum+mx*(k-i-1));
// summ of a form i to j=1 +max of b[j]from i to j=1 *(k-i) => sum+mx*(k-i-1)
    }
cout<<exp<<"\n";
   }
    


}