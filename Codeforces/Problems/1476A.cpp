#include <iostream>
using namespace std;
///AtPlayer
int main(){
    int t;cin>>t;
    while(t--){
        long long  n,k;cin>>n>>k;
        if(n<=k){
            cout<<(n+k-1)/n<<"\n";
        }else{
            k=k*((n+k-1)/k);
            cout<<(n+k-1)/n<<"\n";
        }
    }
}
