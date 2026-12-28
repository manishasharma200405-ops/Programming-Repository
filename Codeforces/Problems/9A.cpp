 #include <bits/stdc++.h>
 using namespace std;
 int main(){
    int y,w;cin>>y>>w;
    int r=6-max(y,w)
    +1;
    int gc=__gcd(r,6);
    cout<<r/gc<<"/"<<6/gc<<"\n";
 }