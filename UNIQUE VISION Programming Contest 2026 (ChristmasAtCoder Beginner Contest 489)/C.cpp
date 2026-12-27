#include <iostream>
#include <set>
#include <vector>
#include <algorithm>
using namespace std;
//AtPlayer
int main(){
   int n;cin>>n;
int q;cin>>q;
vector<int> l(n) ,r(n);
for(int i=0;i<n;i++){
    cin>>l[i]>>r[i];
}
    sort(l.begin(),l.end());
   sort(r.begin(),r.end());
   while(q--){
    int s,e;cin>>s>>e;
    int c=upper_bound(r.begin(),r.end(),s)-r.begin();
    int w=l.end()-lower_bound(l.begin(),l.end(),e);
     cout<<w+c<<"\n";
   }



     
}