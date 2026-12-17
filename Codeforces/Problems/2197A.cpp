#include <iostream>
using namespace std;
//AtPlayer
long long sod(long long n){
    long long s=0;
    while(n)
    {
        s+=n%10;
        n/=10;
    }
    return s;
}
int main(){
int t;cin>>t;
while(t--){
    long long n;cin>>n;
    long long res=0;
    for(int i=n+1;i<n+83;i++){
        if(i-sod(i)==n) res++;
    }
    cout<<res<<"\n";
}
}