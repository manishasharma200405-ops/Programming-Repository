#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;

        vector<int> a(n);
        for(auto &x:a) cin>>x;
        //edge 
        if(n==1){s
            cout<<a[0]<<"\n";
            continue;
        }
        int f=max(a[0]-1,a[n-1]-1);
        for(int i=1;i<n-1;i++){
            // if(a[i]>a[i+1]){
            //     a[i]--;
            // }
            f=max(f,a[i]-2);
        }
        //int N=*max_element(a.begin(),a.end());
        cout<<f<<"\n";
    }
}