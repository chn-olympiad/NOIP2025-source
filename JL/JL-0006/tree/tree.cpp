#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int T,n,m,w[N],p[N];
vector<int> e[N];
namespace BULLY{
    const int N=10;
    int cnt[N][N],ans;
    int calc(){
        for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) cnt[i][j]=0;
        int res=0;
        for(int i=n;i;i--){
            cnt[i][w[i]]++;
            for(int j=0;j<n;j++) cnt[p[i]][j]+=cnt[i][j];
            for(int j=0;j<n;j++) if(!cnt[i][j]){res+=j;break;}
        }
        return res;
    }
    void DFS(int x){
        if(x==n+1){ ans=max(ans,calc());return;}
        for(int i=0;i<n;i++){
            w[x]=i;
            DFS(x+1);
        }
    }
    int bully(){
        ans=0;
        DFS(1); 
        return ans;
    }
}
int dep[N],mx[N],son[N],siz[N];
int f[N];
void dfs(int x,int fa){
    dep[x]=dep[fa]+1;
    mx[x]=dep[x],siz[x]=1;
    for(int y:e[x]){
        dfs(y,x);
        if(mx[y]>mx[son[x]]) son[x]=y;
        mx[x]=max(mx[x],mx[y]),siz[x]+=siz[y];
    }
}
#define pii pair<int,int>
// mex res
pii dfs2(int x,int fa){
    if(!son[x]) return {1,1};
    pii cur=dfs2(son[x],x);
    cur.first++;cur.second+=cur.first;
    for(int y:e[x]) if(y!=son[x]){
        pii now=dfs2(y,x);
        cur.first=max(cur.first,now.first);
        cur.second+=now.second;
    }
    return cur;
}
void solve(){
    cin>>n>>m;
    for(int i=2;i<=n;i++) cin>>p[i],e[p[i]].push_back(i);
    if(n<=7) cout<<BULLY::bully()<<"\n";
    else {dfs(1,0);cout<<dfs2(1,0).second<<"\n";}
    for(int i=1;i<=n;i++) e[i].clear();
    // exit(0);
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--) solve();
    return 0;
}