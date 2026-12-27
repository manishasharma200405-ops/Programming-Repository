#include <iostream>
#include <set>
#include <utility>
#include <algorithm>
using namespace std;
//AtPlayer
int main(){
   int n;cin>>n;
   int m; cin>>m;
   set<pair<int,int>> prs;
   for(int i=0;i<m;++i){
    int a,b;cin>>a>>b;
    if(a>b){
        swap(a,b);
    }
    prs.insert({a,b});
   }
   cout<<prs.size()<<"\n";

     
}