#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

using namespace std;
//Atplayer
int main(){



int n;cin>>n;
int l;cin>>l;
vector<int> a(n);
for(auto &x:a) cin>>x;
sort(a.begin(),a.end());
 // min dist from previous dist.
 int   dist=0;
 for(int i=0;i<n-1;i++){
    dist=max(dist,a[i+1]-a[i]);


 }
 double rad=dist/2.0;//for precision
 rad=max(rad,(double)a[0]);
 rad=max(rad,(double)(l-a[n-1]));
 cout<<fixed<<setprecision(10)<<rad<<"\n";


   

    
    
}