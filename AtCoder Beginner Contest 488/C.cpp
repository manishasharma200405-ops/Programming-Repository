#include <bits/stdc++.h>
using namespace std;
//AtPlayer
int main(){
  int n;cin>>n;
  string s;cin>>s;
  int k=0;
  for(char c:s){
    if(c=='1') k++;
  }
  int cur=0;
  for(int i=0;i<k;i++){
    if(s[i]=='1'){
        cur++;
    }
  }
  int mx=cur;
  for(int i=k;i<n;i++){
    if(s[i]=='1')cur++;
    if(s[i-k]=='1') cur--;
    mx=max(mx,cur);
  }
  cout<<k-mx<<"\n";
}