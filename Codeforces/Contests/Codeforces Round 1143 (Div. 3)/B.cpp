
#include <bits/stdc++.h>

using namespace std;
//Atplayer
int main(){
int t;cin>>t;
while(t--){
 int n,m;cin>>n>>m;
 vector<string>  s(n);
 for(int i =0;i<n;i++){
    cin>>s[i];
 }
 sort(s.begin(),s.end(),[](const string &a, const string &b){
 int A=count(a.begin(),a.end(),'#');
 int B=count(b.begin(),b.end(),'#');
 return A>B;
 });
 bool fine=true;
 for(int i=0;i+1<n;i++){
    for(int j=0;j<m;j++){
        if(s[i+1][j]=='#' && s[i][j]=='.'){
            fine=false;
            break;
        }
    }
    if(!fine) break;
}
 cout<<(fine? "YES\n": "NO\n");



    
    
}
}