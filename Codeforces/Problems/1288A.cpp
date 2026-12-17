#include <iostream>
using namespace std;
//AtPlayer
int main(){
    int t;cin>>t;
    while(t--){
        int n,d;cin>>n>>d;
        // int f=d/(n+1);
        // if(d<=n){
        //     cout<<"Yes\n";continue;

        // }
        // int ans=0;
        // ans=min(ans,())
        bool fine =true;
        int y=0;
        while(fine && y<n){
            if(((d+y)/(y+1))+y<=n) fine =false;
        y++;}
        if(fine) cout<<"No\n";
        else cout<<"Yes\n";
    }
}