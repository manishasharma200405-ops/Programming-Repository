#include <iostream>
using namespace std;
//AtPlayer
int main(){
    double a,b;cin>>a>>b;
    //if otherwise -1
    if(b>=2*a) {cout<<-1<<"\n";return 0;}
    double sum=0;
    int cnt=0;
    while(sum<b){
        // double half=a/2;
        // sum+=half;
        sum+=a;
        a/=2;
        cnt++;

    }
    cout<<cnt<<"\n";

      
}