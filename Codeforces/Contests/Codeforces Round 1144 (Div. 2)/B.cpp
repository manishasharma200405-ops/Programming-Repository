#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--){

     long long n,m,l1,r1,l2,r2;
     cin>>n>>m>>l1>>r1>>l2>>r2;
     //if(n>l2)
     if(n<l1+1){
     cout<<"Cat\n";
     continue;
     }
     if(m+l1<l2+1){
        cout<<"Fish\n";
        continue;
     }
     if(l1<l2){
        cout<<"Fish\n";
     }
     else if(l2<l1){
        cout<<"Cat\n";
     }
     else{
        if(n-l1>m){
            cout<<"Fish\n";
        }else{
            cout<<"Cat\n";
        }
     }

    }

}