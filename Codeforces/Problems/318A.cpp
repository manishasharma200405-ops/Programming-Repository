

// #include <iostream>
// #include <string>
#include <bits/stdc++.h>
using namespace std;
//Atplayer
int main(){
long long n,k;cin>>n>>k;
// vector<int> a(n);
// for(int i=1;i<=n;i++){
//     if(i%2!=0) a.push_back(i);
    
// }
// for(int i=1;i<=n;i++){
//     if(i%2==0) a.push_back(i);

// }
long long cnt1=(n+1)/2;
if(k<=cnt1){//start form first n 
    cout<<2*k-1<<"\n";

}else{
 cout<<2*(k-cnt1)<<"\n";

}
//cout<<a[k]<<"\n";


   

    
    
}