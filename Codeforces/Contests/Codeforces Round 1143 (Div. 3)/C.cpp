
#include <bits/stdc++.h>

using namespace std;
//Atplayer
int main(){
int t;cin>>t;
while(t--){
 
int n;cin>>n;
vector<long long > a(n);
for(auto &x:a) cin>>x;
bool fine =true;
//sort(a.begin(),a.end());
for(int i=0;i+1<n;i++){
    if(abs(a[i]-a[i+1])>1){
        fine =false;break;
    } 


}
if(!fine ){
    cout<<-1<<"\n";
    continue;
}
int c=0;
for(int i=0;i<n;i++){
    bool l=(i>0 && a[i-1]==a[i]-1);
    bool r=(i+1<n && a[i+1] ==a[i]-1);

if(!l &&  !r ){
    c++;
}
}
cout<<c<<"\n";


    
    
}
}