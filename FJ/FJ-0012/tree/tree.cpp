#include<bits/stdc++.h>
#define MX 4005
#define MK 405
#define GP pair<int,int>
#define MP make_pair
using namespace std;int read();
map<GP,int> mp[MX];
int n,m,res,fa[MX],col[MX],f[MK][MK][MK],g[MX][MX],gg[MX][MX];
vector<int> v[MX];
void dfs(int t){
    col[t]=1;
    int cl=0,hi=0;
    for(auto i:v[t]){
        dfs(i);
        cl+=col[i],hi=max(hi,col[i]);
    }
    for(int x=0;x<=hi;x++){
        for(int y=0;y<=cl;y++) g[x][y]=-1e9;
    }g[0][0]=0;
    for(auto i:v[t]){
        for(int x=0;x<=hi;x++){
            for(int y=0;y<=cl;y++) gg[x][y]=-1e9;}
        for(int x=0;x<=col[i];x++){
            for(int y=0;y<=col[i];y++){
                int w=f[i][x][y];
                if(w<0) continue;
                for(int nx=0;nx<=hi;nx++){
                    for(int ny=y;ny<=cl;ny++){
                        if(nx<=x) gg[x][ny]=max(gg[x][ny],g[nx][ny-y]+w);
                        else gg[nx][ny]=max(gg[nx][ny],g[nx][ny-y]+w);
                    }
                }
            }
        }
        for(int x=0;x<=hi;x++){
            for(int y=0;y<=cl;y++) g[x][y]=gg[x][y];}
    }cl++;
    //cout<<t<<'\n';
    for(int x=0;x<=cl;x++){
        for(int y=0;y<=cl;y++){
            for(int nx=0;nx<=min(x,hi);nx++){
                int ny=y+(x-nx)-1;
                if(ny>=cl || ny<0) continue;
                f[t][x][y]=max(f[t][x][y],g[nx][ny]+x);
            }
            res=max(res,f[t][x][y]);
                //cout<<x<<' '<<y<<' '<<f[t][x][y]<<'\n';
        }
    }col[t]=cl;
}
void solve(int t){
    col[t]=1;
    int cl=0,hi=0;
    for(auto i:v[t]){
        solve(i);
        cl+=col[i],hi=max(hi,col[i]);
    }
    for(int x=0;x<=hi;x++){
        for(int y=0;y<=cl;y++) g[x][y]=-1e9;
    }g[0][0]=0;
    for(auto i:v[t]){
        for(int x=0;x<=hi;x++){
            for(int y=0;y<=cl;y++) gg[x][y]=-1e9;}
        for(auto I:mp[i]){
            int x=I.first.first;
            int y=I.first.second;
            int w=I.second;
            //cout<<t<<' '<<x<<' '<<y<<' '<<w<<'\n';
            for(int nx=0;nx<=hi;nx++){
                for(int ny=y;ny<=cl;ny++){
                    if(nx<=x) gg[x][ny]=max(gg[x][ny],g[nx][ny-y]+w);
                    else gg[nx][ny]=max(gg[nx][ny],g[nx][ny-y]+w);
                }
            }
        }
        for(int x=0;x<=hi;x++){
            for(int y=0;y<=cl;y++) g[x][y]=gg[x][y];}
    }cl++;
   //cout<<t<<' '<<cl<<'\n';
    for(int x=0;x<=cl;x++){
        for(int y=0;y<=cl;y++){
            int ret=-1e9;
            for(int nx=0;nx<=min(x,hi);nx++){
                int ny=y+(x-nx)-1;
                if(ny>=cl || ny<0) continue;
                ret=max(ret,g[nx][ny]+x);
            }
            res=max(res,ret);
            if(t>1 && ret>=0){

                //cout<<t<<' '<<x<<' '<<y<<' '<<ret<<'\n';
                mp[t][MP(x,y)]=ret;
            }
                //cout<<x<<' '<<y<<' '<<f[t][x][y]<<'\n';
        }
    }col[t]=cl;
}
void work(){
    n=read();m=read();res=0;
    for(int i=1;i<=n;i++) v[i].clear();
    for(int i=2;i<=n;i++){
        fa[i]=read();v[fa[i]].emplace_back(i);}
    if(n<=400){
        memset(f,-0x3f,sizeof(f));
        dfs(1);
    }else{
        for(int i=1;i<=n;i++)
            mp[i].clear();
        solve(1);
    }
    printf("%d\n",res);//exit(0);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();while(T--) work();
    return 0;
}
int read(){
    int Ca=0,Cf=1;char Cr=' ';
    while(Cr<'0' || Cr>'9'){Cr=getchar();if(Cr=='-'){Cf=-Cf;}}
    while(Cr>='0' && Cr<='9'){Ca=Ca*10+(Cr-'0');Cr=getchar();}
    return Ca*Cf;
}
