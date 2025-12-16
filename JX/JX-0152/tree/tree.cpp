#include<bits/stdc++.h>
using namespace std;
const int N=2*8000+10;
int t,cnt[N];
int h[N],e[N],sz[N],ne[N],idx;
int in[N];
void add(int a,int b){
    e[idx]=b;ne[idx]=h[a];h[a]=idx++;
}
int son[N],ans1;
void dfs1(int u,int f){
    sz[u]=1;
    int t=-1;
    for(int i=h[u];i!=-1;i=ne[i]){
        int j=e[i];
        if(j==f)continue;
        dfs1(j,u);
        sz[u]+=sz[j];
        if(sz[j]>t){
            son[u]=j;
            t=sz[j];
        }
    }
}
void dfs2(int u,int f){
    ans1+=sz[u];
    if(son[u]==0)return;
    dfs2(son[u],u);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--){
        long long ans=0;
        memset(h,-1,sizeof h);
        memset(cnt,0,sizeof cnt);
        memset(in,0,sizeof in);
        memset(sz,0,sizeof sz);
        memset(son,0,sizeof son);
        idx=0;ans1=0;
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            add(i,x);
            add(x,i);
        }
        dfs1(1,0);
        dfs2(1,0);
        cout<<ans1<<"\n";
    }
    return 0;
}
