

// #include <iostream>
// #include <cmath>
#include <bits/stdc++.h>
using namespace std;
//Atplayer
int main(){
string s;cin>>s;
vector<char> st;
for(int i=0;i<s.size();i+=2){
    st.push_back(s[i]);
}
sort(st.begin(),st.end());
for(int i=0;i<st.size();i++){
    cout<<st[i];
    if(i!=st.size()-1) {
        cout<<"+";
    }
}
cout<<"\n";
   
    
    
}