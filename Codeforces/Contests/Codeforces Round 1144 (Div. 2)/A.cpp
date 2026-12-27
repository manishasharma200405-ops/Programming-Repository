#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        int cnt=0,b=0;
        for(int i=0;i<n;i++){
            if(s[i]=='R'){
                b++;
            }else {
                cnt+=(b+1)/2;
                b=0;
            }
        }
        cnt+=(b+1)/2;
        cout<<n-cnt<<"\n";
    }

}