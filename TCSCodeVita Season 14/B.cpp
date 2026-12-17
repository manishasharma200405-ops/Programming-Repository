#include <iostream>

using namespace std;
#define ll long long
int N,dn[10],tot[10],rsv[10];
string ids[1005];
int rs[1005][10];
int ni=0;
int dv[10],av[10],cur[10],bst[10],cd,bn,mxn;
int fd(int x){
    for(int i=0;i<N;i++) if(dn[i]==x) return i;
    return -1;
}
int fid(string &s){
    for(int i=0;i<ni;i++) if(ids[i]==s) return i;
    return -1;
}
void dfs(int i,ll rem,int nt){
    if(nt>mxn||nt>=bn) return;
 if(i==cd){
if(rem==0){
  bn=nt;
 for(int j=0;j<cd;j++) bst[j]=cur[j];
}
 return;
    }
     ll mx=rem/dv[i]; if(av[i]<mx) mx=av[i];
    if(mxn-nt<mx) mx=mxn-nt;
    for(ll c=mx;c>=0;c--){
        cur[i]=c;
        dfs(i+1,rem-c*dv[i],nt+(int)c);
    }
    cur[i]=0;
}
int main(){
    cin>>N;
    for(int i=0;i<N;i++){
        cin>>dn[i]>>tot[i]>>rsv[i];
    }
    int K;cin>>K;
    while(K--){
        string ty,id;
        cin>>ty>>id;
        if(ty=="RESERVE"){
            string ln;
     getline(cin,ln);
            int v[40],nv=0;
            ll x=0;
            bool in=false;
            for(size_t i=0;i<=ln.size();i++){
                if(i<ln.size()&&ln[i]>='0'&&ln[i]<='9'){
                    x=x*10+(ln[i]-'0');
                    in=true;
                }
                else{
                    if(in) v[nv++]=(int)x;
                    x=0;
                    in=false;
                }
            }
 int nd[10]={0}; bool ok=true;
 for(int i=0;i+1<nv;i+=2){
             int p=fd(v[i]);
                if(p<0){ok=false;break;}
                nd[p]+=v[i+1];
            }
            if(ok){
                for(int i=0;i<N;i++){
                    if(nd[i]>tot[i]-rsv[i]){ok=false;break;}
                }
            }
     if(ok){
    int p=fid(id);
 if(p<0){
      p=ni++;
                    ids[p]=id;
                    for(int i=0;i<N;i++) rs[p][i]=0;
                }
                for(int i=0;i<N;i++){
                    rsv[i]+=nd[i];
                    rs[p][i]+=nd[i];
                }
            }
        }
        else if(ty=="RELEASE"){
 int p=fid(id);
            if(p>=0){
                for(int i=0;i<N;i++){
                    rsv[i]-=rs[p][i];
                    rs[p][i]=0;
                }
                ids[p]="#";
}} else{
            ll amt;
            int m,cnt;
            cin>>amt>>m>>cnt;
            int al[10],na=0;
            for(int i=0;i<cnt;i++){
                int x;cin>>x;
                if(fd(x)>=0) al[na++]=x;
            }
            for(int i=0;i<na;i++){
                for(int j=i+1;j<na;j++){
                    if(al[j]>al[i]){
                        int t=al[i];al[i]=al[j];al[j]=t;
                    }
                }
            }
 int p=fid(id);
            cd=na;
            for(int i=0;i<na;i++){
                int q=fd(al[i]);
                dv[i]=al[i];
                av[i]=tot[q]-rsv[q];
                if(p>=0) av[i]+=rs[p][q];
                cur[i]=0;
            }
 mxn=m; bn=1000000000;
 dfs(0,amt,0);
            if(bn<=m){
                for(int i=0;i<na;i++){
                    tot[fd(dv[i])]-=bst[i];
                }
                if(p>=0){
                for(int i=0;i<N;i++){
                        rsv[i]-=rs[p][i];
                 rs[p][i]=0;
                    }
             ids[p]="#";
                }
            }
        }
     }
    ll ans=0;
    for(int i=0;i<N;i++) ans+=(ll)dn[i]*tot[i];
    cout<<ans<<endl;
    return 0;
}