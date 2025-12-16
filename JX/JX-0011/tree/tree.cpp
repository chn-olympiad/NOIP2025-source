#include<bits/stdc++.h>
#define reg register
#define rep(i,a,b) for(reg int (i)=(a);(i)<=(b);++(i))
#define drep(i,a,b) for(reg int (i)=(a);(i)>=(b);--(i))
#define ll long long
#define int ll
#define il inline
#define pb push_back
#define ins insert
using namespace std;
template<typename T>void cer(T x){cerr<<x<<'\n';}
template<typename T,typename ...A>void cer(T x,A ...r){cerr<<x<<' ';cer(r...);}
const int N=1e5+10;
int v[N],ans=0,fa[N],dfn[N],rev[N],nod=0,sz[N];
vector<int>e[N];
void fs(int x){
    sz[x]=1,dfn[x]=++nod;rev[nod]=x;
    for(auto to:e[x]){
        fs(to);
        sz[x]+=sz[to];
    }
}
bitset<N>cnt;
int get(int x){
    cnt.reset();
    // cer(dfn[x],dfn[x]+sz[x]-1);
    rep(i,dfn[x],dfn[x]+sz[x]-1){
        cnt[v[rev[i]]]=1;
        // cer(v[4]);
        // if(x==2)cer("fl",rev[i],v[rev[i]]);
    }
    int va=0;
    rep(i,0,10){
        if(!cnt[i]){
            va=i;
            break;
        }
    }
    // cer(x,va);
    for(auto to:e[x]){
        va+=get(to);
    }
    return va;
}
int n;
void dfs(int s){
    if(s==n+1){
        // cer("f");
        // if(v[1]==4&&v[])
        ans=max(ans,get(1));
        // cer("g");
        return ;
    }
    rep(i,0,7){
        v[s]=i;
        dfs(s+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int T;cin>>T;
    while(T--){
        nod=0;ans=0;
        int miadn;
        cin>>n>>miadn;
        rep(i,1,n)e[i].clear();
        rep(i,2,n)cin>>fa[i],e[fa[i]].pb(i);
        fs(1);
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}