#include<bits/stdc++.h>
using namespace std;
#define llg long long
#define usg unsigned
//#define int long long
int t,n,m,fa[8005];
vector<int>g[8005];
short num[8005],sum[8005],vis[8005];
int dft,dfn[8005],nfd[8005];
void dfs1(int x){
    sum[x]=1;
    dfn[x]=++dft;
    nfd[dft]=x;
    for(int i=0;i<g[x].size();++i){
        int u=g[x][i];
        dfs1(u);
        sum[x]+=sum[u];
    }
}
int mx,id,mxx[8005];
void add(int x,int y){
    //cout<<"add "<<x<<" "<<y<<"\n";
    vis[x]=1;
    while(x){
        --sum[x];
        if(num[x]==y)num[x]=y+1;
        x=fa[x];
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;++i)g[i].clear();
        for(int i=2;i<=n;++i){
            cin>>fa[i];
            g[fa[i]].push_back(i);
        }
        //cout<<"xxx\n";
        memset(num,0,sizeof num);
        memset(sum,0,sizeof sum);
        memset(vis,0,sizeof(vis));
        //cout<<"xxx\n";
        dft=0;
        dfs1(1);
        for(int i=0;i<n;++i){
            mx=0,id=0;
            for(int j=1;j<=n;++j){
                int u=nfd[j];
                if(sum[u]==0)continue;
                if(num[u]==num[fa[u]])mxx[u]=mxx[fa[u]]+1;
                else mxx[u]=1;
                if(mxx[u]>mx)mx=mxx[u],id=u;
            }
            //cout<<mx<<" "<<id<<"\n";
            for(int j=dfn[id];j<=n;++j){
                if(!vis[nfd[j]]){
                    add(nfd[j],num[id]);
                    break;
                }
            }
            //cout<<"xx\n";
        }
        //cout<<"xxx\n";
        int sum=0;
        for(int i=1;i<=n;++i)sum+=num[i];
        cout<<sum<<"\n";
    }
    return 0;
}
