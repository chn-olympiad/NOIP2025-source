#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
using namespace std;
const int N=8005;
ll n,m,t,fa[N],val[N],maxn,f[N];
vector<ll> G[N],c[N];
bool vis[505][505];
void dfs2(ll x,ll y){
    vis[y][val[x]]=1;
    for(auto v:G[x]){
        dfs2(v,y);
    }
}
void dfs1(ll now){
    if(now==n+1){
        ll ans=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n;j++)vis[i][j]=0;
            dfs2(i,i);
            for(int j=0;j<=n;j++){
                if(!vis[i][j]){
                    ans+=j;
                    break;
                }
            }
        }
        maxn=max(maxn,ans);
        return;
    }
    for(int i=0;i<n;i++){
        val[now]=i;
        dfs1(now+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)G[i].clear();
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            G[fa[i]].push_back(i);
        }
        if(n<=7){
            maxn=0;
            dfs1(1);
            cout<<maxn<<"\n";
            continue;
        }
        ll ans=0,maxn=0;
        for(auto v:G[1]){
            f[v]=G[v].size()+1;
            if(f[v]!=1)f[v]++;
            maxn=max(maxn,f[v]);
            ans+=f[v];
        }
        cout<<ans+maxn<<"\n";
    }
    return 0;
}