#include <iostream>
#include <numeric>
using namespace std;
//AtPlayer
int main(){
    int t;cin>>t;
    while(t--){
        int x,y,z;cin>>x>>y>>z;
       int a=x/gcd(x,y);//gcd
       int b=x/gcd(x,z);
       cout<<gcd(a,b)<<"\n"; 
    }
}