#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        string s;cin>>s;
        long long   cnt=1;
        bool fine= true; 
//  for(int i=;i<s.size();i++){
// if(s[i]=='L'){
//     cnt*=2;
// }else{
//     cnt--;
// }
for(int i=(int )s.size()-1;i>=0;i--){
    if(s[i]=='S'){
        cnt=2*cnt+1;//2x+1;

    }else {
        //L
        if(cnt==1){
            fine=false;
            break;
        }
        cnt=cnt+1;
    }
}
cout<<(fine ? cnt:-1)<<"\n";
    }
}