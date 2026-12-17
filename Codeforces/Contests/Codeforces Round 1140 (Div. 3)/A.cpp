#include <bits/stdc++.h>
using namespace std;
//AtPlayer
int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        // vector<int> a(n);
        // for(auto &x:a) cin>>x;
        int ans=1e9;
        for(int i=0;i<n;i++){int a;cin>>a;
            
        // if(a[i]%3!=2) ans=a[i];
        if(a%3!=2)
{
    ans=min(ans,a);
}        }
if(ans==1e9){
        cout<<-1<<"\n";
}else{
    cout<<ans<<"\n";
}
    }
    return 0;
}