#include<bits/stdc++.h>
using namespace std;

bool mBe;

void FileIO(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
}
#define ll long long 
const int N=1e5+5;

int n,m;
int fa[N];
vector<int> G[N];

int dep[N],sz[N],val[N],mxdep=0;
void dfs1(int u,int fa){
    dep[u]=dep[fa]+1,mxdep=max(mxdep,dep[u]);
    sz[u]=1;
    for(auto v:G[u]){
        if(v==fa) continue;
        dfs1(v,u);
        sz[u]+=sz[v];
    }
}

ll cnt=0;
void dfs2(int u,int fa){
    if(dep[u]==mxdep-1){
        val[u]=sz[u];
        if(sz[u]!=1) cnt++;
        return;
    }
    for(auto v:G[u]){
        if(v==fa) continue;
        dfs2(v,u);
        val[u]=max(val[u],val[v]+1);
    }
    return;
}

void solve(){
    memset(fa,0,sizeof(fa));
    memset(val,0,sizeof(val));
    memset(sz,0,sizeof(sz));
    memset(dep,0,sizeof(dep));
    cnt=0;
    for(int i=0;i<N;i++) G[i].clear();
    mxdep=0;
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        cin>>fa[i];
        G[fa[i]].push_back(i);
        G[i].push_back(fa[i]);
    } 
    dep[0]=0;
    dfs1(1,0);

    dfs2(1,0);
    ll sum=cnt;
    for(int i=1;i<=n;i++){
        if(dep[i]!=mxdep) sum+=val[i];
    }
    cout<<sum<<"\n";

    return;
}

bool mEd;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    FileIO();

    int T=1;
    cin>>T;
    while(T--){
        solve();
    }

    // cerr<<fabs(&mBe-&mEd)/1024.0/1024.0<<" MB\n";
    // cerr<<clock()*1000.0/CLOCKS_PER_SEC<<" ms\n";

    return 0;
}