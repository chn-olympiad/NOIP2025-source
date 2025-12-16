#include<bits/stdc++.h>
#define For(i,il,ir) for(int i=(il);i<=(ir);i++)
#define Rof(i,ir,il) for(int i=(ir);i>=(il);i--)
using namespace std;
const int maxn=8005;

int n,m;
int p[maxn];
vector<int> ve[maxn];

int dfn[maxn],sz[maxn],seq[maxn],timer;
void dfs(int u,int fa){
    dfn[u]=++timer,seq[timer]=u,sz[u]=1;
    for(int v:ve[u]) dfs(v,u),sz[u]+=sz[v];
}

int w[maxn],cnt[maxn],res=0;
int getmex(int L,int R){
    For(i,L,R) cnt[w[seq[i]]]++;
    int ans;
    For(i,0,n) if(!cnt[i]){ ans=i;break; }
    For(i,L,R) cnt[w[seq[i]]]--;
    return ans;
}
void calc(int id,int val)
{
    if(id==0){
        res=max(res,val);
        return;
    }
    int u=seq[id];
    int mxx=-1,mx;
    for(int v:ve[u]) mxx=max(mxx,w[v]);
    For(i,mxx+1,n){
        w[u]=i;
        calc(id-1,val+getmex(id,id+sz[u]-1));
    }
}

void solve()
{
    scanf("%d%d",&n,&m);
    For(i,1,n) ve[i].clear(); timer=0;
    For(i,2,n) scanf("%d",&p[i]),ve[p[i]].push_back(i);
    dfs(1,0);

// For(i,1,n) cout<<dfn[i]<<' '<<seq[i]<<endl;

    res=0; calc(n,0);
    printf("%d\n",res);
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;scanf("%d",&T);
    while(T--) solve();
    return 0;
}