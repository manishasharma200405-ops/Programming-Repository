#include <iostream>
//#include <string>
#include <algorithm>
// #include <cmath>
using namespace std;
int main(){
// int a,b,c,d;cin>>a>>b>>c>>d;
 int s[4];
 for(int i=0;i<4;i++) cin>>s[i];
 
 sort(s,s+4);
 if(s[0]+s[1]>s[2] || s[1]+s[2] >s[3]){
    cout<<"TRIANGLE\n";
 }else if (s[0]+s[1]==s[2] || s[1]+s[2]==s[3]){
    cout<<"SEGMENT\n";
 }else {
    cout<<"IMPOSSIBLE\n";
 }
}