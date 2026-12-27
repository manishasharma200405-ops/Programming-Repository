#include <bits/stdc++.h>
using namespace std;
//AtPlayer
int main(){
  
    int w;cin>>w;
   // vector<int<int>> s(w);
   vector<string> s(2);
   int d1=0,d2=0,d3=0;
   cin>>s[0]>>s[1]; 
    for(int i=0;i<w;i++){
      int nxt=max({d1,d2,d3});
      int nxt1=0;
      if(s[0][i]=='.'){
        nxt1=max(d1,d3)+1;

      }
      int nxt2=0;
      if(s[1][i]=='.'){
        nxt2=max(d1,d2)+1;
      }
      d1=nxt;
      d2=nxt1;
      d3=nxt2;
    }
    cout<<max({d1,d2,d3})<<"\n";
}