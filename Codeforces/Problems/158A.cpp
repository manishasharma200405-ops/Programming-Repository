

#include <iostream>
#include <vector>

using namespace std;
//Atplayer
int main(){
int n,m;cin>>n>>m;int cnt=0;
vector<int> a(n);
for(auto &x:a) cin>>x;
for(int i=0;i<n;i++){
    if(a[i]> a[m-1] && a[i]>0) cnt++;
    else continue ;
}
cout<<cnt<<"\n";
    
    
}