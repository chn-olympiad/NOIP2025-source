#include<bits/stdc++.h>
#define reg register
#define ll long long
#define mp make_pair
#define pi pair<int,int>
#define il inline
#define db double
using namespace std;
il int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9')f=(ch=='-'?-1:f),ch=getchar();
    while(ch>='0'&&ch<='9')x=x*10+(ch-'0'),ch=getchar();
    return x*f;
}
const int N=8005;
int n,m,a[N],ans,fa[N],in[N],w[N];
vector<int>s[N],g[N];
queue<int>q;
bool vis[N];
void modify(int u,bool typ){
    vis[a[u]]=typ;
    for(auto v:s[u])
        modify(v,typ);
}
int getans(int u){
    int ans=0,res=0;
    for(auto v:s[u]){
        ans+=getans(v);
    }
    vis[a[u]]=1;
    for(auto v:s[u])
        modify(v,1);
    for(reg int i=0;i<=n;i++)
        if(!vis[i]){
            res=i;
            break;
        }
    vis[a[u]]=0;
    for(auto v:s[u])
        modify(v,0);
    return ans+res;
}
void dfs(int i){
    if(i>n){
        ans=max(ans,getans(1));
        return;
    }
    int u=w[i],mn=-1;
    for(auto v:s[u])
        mn=max(mn,a[v]);
    if(mn==-1){
        for(reg int j=0;j<=n;j++){
            a[u]=j;
            dfs(i+1);
            a[u]=0;
        }
    }else{
        a[u]=mn+1;
        dfs(i+1);
        a[u]=0;
    }
}
void solve(){
    n=read(),m=read();
    for(reg int i=2;i<=n;i++){
        fa[i]=read();
        s[fa[i]].push_back(i);
        g[i].push_back(fa[i]);
        in[fa[i]]++;
    }
    for(reg int i=1;i<=n;i++)
        if(!in[i])
            q.push(i);
    int tot=0;
    while(!q.empty()){
        int u=q.front();q.pop();
        w[++tot]=u;
        for(auto v:g[u]){
            if(--in[v]==0){
                q.push(v);
            }
        }
    }
    ans=0;dfs(1);
    cout<<ans<<'\n';
    for(reg int i=1;i<=n;i++){
        s[i].clear();
        g[i].clear();
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--){solve();}
    return 0;
}
