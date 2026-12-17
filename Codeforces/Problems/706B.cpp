#include <bits/stdc++.h>
using namespace std;
//Atplayer
int main(){

int n;cin>>n;
vector<int> a(n);
for(int i=0;i<n;++i){
    cin>>a[i];
}
int q;cin>>q;//sort the array the prices of bottle of the drink in i-th shop  
sort(a.begin(),a.end());
while(q--){
    int b;cin>>b;
    cout<<upper_bound(a.begin(),a.end(),b)-a.begin()<<"\n";

}

   

    
    
}