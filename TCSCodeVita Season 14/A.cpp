#include <iostream>

using namespace std;
char g[105][105];
int dist[100*100*26];
int A[300000],B[300000];
int bc(int x){
    return x<0?-x:x;
}
int main(){
    int r ,c;cin>>r>>c;
    for(int i =0;i<r;i++) cin>>g[i];
    int sr=0,sc=0,er=0,ec=0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(g[i][j]=='S'){sr=i;sc=j;}
            if(g[i][j]=='D'){er=i;ec=j;}

        }
    }
    const int non=25;
    const int inf=1e9;
    int n=r*c*26;
    for(int i=0;i<n;i++) dist[i]=inf;
int dx[4]={1,-1,0,0};
int dy[4]={0,0,1,-1};
int st=(sr*c+sc)*26+non;
dist[st]=0;
int na=1,nb=0,d=0;
A[0]=st;
while(na>0){
    nb=0;
    while(na>0){
        int s=A[--na];
        if (dist[s]!=d)continue;
        int rel=s%26;
        int cel=s/26;
        int R=cel/c,C=cel%c;
        bool h=rel!=non;
        int pr=0,pc=0;
        if(h){
            pr=R+rel/5-2;
            pc=C+rel%5-2;

        }
        for(int k=0;k<4;k++){
            int nr=R+dx[k],nc=C+dy[k];
            if(nr<0|| nc<0|| nr>=r||nc>=c)continue;
            if(g[nr][nc]=='#')continue;
            if(h && bc(pr-nr)+bc(pc-nc)<=2){
                int nrel=(pr-nr+2)*5+(pc-nc+2);
                int t=(nr*c+nc)*26+nrel;
                if(dist[t]>d){
                    dist[t]=d;
                    A[na++]=t;
                }

            }
            else if(g[nr][nc]!='.'){
                int t=(nr*c+nc)*26+non;
if(dist[t]>d){
    dist[t]=d;
    A[na++]=t;
}
            }else {
                for(int a=-2;a<=2;a++){
                    for(int b=-2;b<=2;b++){
                        if(bc(a)+bc(b)>2) continue;
                        int qr=nr+a,qc=nc+b;
                        if(qr<0||qc<0||qr>=r||qc>=c)continue;
                        if(g[qr][qc]=='#')continue;
                        int nrel=(qr-nr+2)*5+(qc-nc+2);
                        int t=(nr*c+nc)*26+nrel;
                        if(dist[t]>d+1){
                            dist[t]=d+1;
                            B[nb++]=t;
                        }

                    }
                }
            }
        }
    }
    for(int i=0;i<nb;i++)A[i]=B[i];
    na=nb;
    d++;
}
int res=inf;
for(int rel=0;rel<26;rel++){
    int v=dist[(er*c+ec)*26+rel];
    if(v<res) res=v;
}
if(res>=inf) cout<<-1<<endl;
else cout<<res<<endl;
return 0;

}