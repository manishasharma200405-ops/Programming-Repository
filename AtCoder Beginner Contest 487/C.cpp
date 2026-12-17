#include <iostream>
#include <queue>

using namespace std;
int a[500][500];
int dt[500][500];
//AtPlayer
int main(){
    
      int n;cin>>n;
      for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
            dt[i][j]=-1;        }
      }

      queue<pair<int ,int>> p;
      dt[0][0]=1;
      p.push({0,0});
      int x[4]={1,-1,0,0};
      int y[4]={0,0,1,-1};
      while(!p.empty()){
        int c=p.front().first;
        int d=p.front().second;
        p.pop();
        for(int k=0;k<4;k++){
            int e=c+x[k];
            int f=d+y[k];
            if(e<0 ||e>=n||f<0 ||f>=n) continue;
            if(dt[e][f]!=-1) continue;

            bool fine ;
            if(dt[c][d]%2==1) fine=a[e][f]<a[c][d];
            else fine =a[e][f]>a[c][d];
            if(fine ){
                dt[e][f]=dt[c][d]+1;
                p.push({e,f});
            }
        }
      }
    
    cout<<dt[n-1][n-1]<<"\n";
    
    
    }