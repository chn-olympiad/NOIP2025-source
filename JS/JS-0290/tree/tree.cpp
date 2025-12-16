#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[8005],ans[8005],maxx=-1e9,anss[8005],num,gs,js;
bool vis[8005];
vector<int> e[8005],h[8005];
void dfs1(int x,int dep){
    h[dep].push_back(x);
    maxx=max(maxx,dep);
    for(int i=0;i<e[x].size();i++) dfs1(e[x][i],dep+1);
}
/*int dfs2(int x){
    gs++;
    int sum=anss[x];
    for(int j=0;j<e[x].size();j++) sum+=dfs2(e[x][j]);
    return sum;
}
void dfs3(int x){
    js+=anss[x];
    anss[x]=0;
    for(int j=0;j<e[x].size();j++) dfs3(e[x][j]);
}
void check(int x,int dep){
    int maxn=0,gss,j;
    gs=0;
    for(int i=0;i<e[x].size();i++){
        gs=0;
        int zc=dfs2(e[x][i]);
        if(gs*(dep+1)-zc>maxn){
            maxn=gs*(dep+1)-dfs2(e[x][i]);
            gss=gs;
            j=i;
        }
    }
    if(maxn>0&&e[x].size()!=0){
        js=0;
        dfs3(e[x][j]);
        if(js!=0){
            ans[x]+=gss;
        }
    }
}*/
int main(){
    freopen("tree1.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        num=0;
        memset(vis,true,sizeof(vis));
        memset(ans,-0x3f3f3f,sizeof(ans));
        memset(anss,0,sizeof(anss));
        scanf("%d%d",&n,&m);
        for(int i=0;i<=n;i++){
            e[i].clear();
            h[i].clear();
        }
        for(int i=2;i<=n;i++){
            scanf("%d",&fa[i]);
            e[fa[i]].push_back(i);
        }
        dfs1(1,0);
        for(int dep=maxx;dep>0;dep--){
            for(int i=0;i<h[dep].size();i++){
                if(ans[i]<-1){
                    int maxxx=-1;
                    for(int j=0;j<e[fa[h[dep][i]]].size();j++) maxxx=max(maxxx,ans[e[fa[h[dep][i]]][j]]);
                    if(maxxx==-1) anss[h[dep][i]]++;
                    for(int j=0;j<e[fa[h[dep][i]]].size();j++) if(ans[e[fa[h[dep][i]]][j]]<-1) ans[e[fa[h[dep][i]]][j]]=++maxxx;
                    ans[fa[h[dep][i]]]=++maxxx;
                    anss[fa[h[dep][i]]]=ans[fa[h[dep][i]]]+1;
                    //check(fa[h[dep][i]],dep);
                }
            }
        }
        for(int i=1;i<=n;i++) num+=anss[i];
        printf("%d\n",num);
    }
    return 0;
}
