#include<bits/stdc++.h>
#define f(i,l,r) for(int i=l;i<=r;++i)
#define F(i,r,l) for(int i=r;i>=l;--i)
#define LL long long
#define ULL unsigned long long
#define read(n) {int _x=0,_t=1;char _c=getchar();while(!isdigit(_c)){if(_c=='-')_t=-1;_c=getchar();}while(isdigit(_c))_x=_x*10+_c-'0',_c=getchar();n=_x*_t;}
using namespace std;
const int N=8005;
int T,n,m,fa[N],siz[N];
vector<int> G[N];
pair<int,int> dp[N];
bool cmp(int x,int y){
    return siz[x]>siz[y];
}
void dfs(int u){
    siz[u]=1;
    for(int i=0;i<G[u].size();++i){
        int v=G[u][i];
        dfs(v);
        siz[u]+=siz[v];
    }
    sort(G[u].begin(),G[u].end(),cmp);
}
void dfs2(int u){
    dp[u]=make_pair(siz[u],siz[u]);
    int res=0,tmp=siz[u],mx=0;
    for(int i=0;i<G[u].size();++i){
        int v=G[u][i];
        dfs2(v);
        res+=dp[v].first;
        mx=max(mx,dp[v].second);
        tmp-=siz[v];
        dp[u]=max(dp[u],make_pair(res+mx+tmp,mx+tmp));
    }
    // cerr<<u<<' '<<dp[u].first<<' '<<dp[u].second<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    read(T);
    while(T--){
        f(i,1,n) G[i].clear();
        read(n);read(m);
        f(i,2,n){
            read(fa[i]);
            G[fa[i]].push_back(i);
        }
        dfs(1);
        dfs2(1);
        printf("%d\n",dp[1].first);
    }
    return 0;
}