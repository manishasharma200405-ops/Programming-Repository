#include <iostream>
#include <string>
#include <algorithm>
#include <cmath>
using namespace std;
int main(){
    string  s,c;cin>>s>>c;
    int  a=s[0]-'a';
    int  b=s[1]-'1';
    int x=c[0] -'a';
    int y=c[1]-'1';
    cout<<max(abs(a-x),abs(b-y))<<endl;
    while(a!=x  || b!= y){
        if(a>x){
            cout<<"L";
            a--;

        }else if(a<x){
            cout<<"R"; a++;
        }
        if(b>y){
            cout<<"D"; 
            b--;

        }else if(b<y){
            cout<<"U"; b++;
        }
        cout<<"\n";
    }

}