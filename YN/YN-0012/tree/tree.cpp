//L_babe_B

#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>

#define int long long
#define double long double

using namespace std;

inline int read() {
    int x=0,f=1;
    char ch=getchar();
    while (ch<'0' || ch>'9') {
        if (ch=='-') f=-1;
        ch=getchar();
    }
    while (ch>='0' && ch<='9') {
        x=x*10+(ch^48);
        ch=getchar();
    }
    return x*f;
}

int ans,ans2;

int dfs1(int u,int par,int &m,vector<int> &depth,vector<vector<int>> &G,vector<int> &cnt) {
    if (par==-1) depth[u]=0;
    else depth[u]=depth[par]+1;
    int maxn=0;
    if (G[u].empty()) {
        if (cnt[par]==0) ++ans;
        ++cnt[par];
        //cout<<u<<"="<<cnt[par]-1<<'\n';//
        return cnt[par]-1;
    } else {
        for (auto v:G[u]) {
            maxn=max(maxn,dfs1(v,u,m,depth,G,cnt));
        }
        ans+=maxn+2;
        //cout<<u<<"="<<maxn+1<<'\n';//
        if (par!=-1)
            cnt[par]=maxn+2;
        return maxn+1;
    }
}

int dfs2(int u,int par,int &m,vector<int> &depth,vector<vector<int>> &G,vector<int> &cnt) {
    if (par==-1) depth[u]=0;
    else depth[u]=depth[par]+1;
    int maxn=0;
    if (G[u].empty()) {
        if (cnt[par]==0) ++ans2;
        ++cnt[par];
        //cout<<u<<"="<<cnt[par]-1<<'\n';//
        return cnt[par]-1;
    } else {
        for (auto v:G[u]) {
            maxn=max(maxn,dfs2(v,u,m,depth,G,cnt));
        }
        ans2+=maxn+2;
        //cout<<u<<"="<<maxn+1<<'\n';//
        return maxn+1;
    }
}

void solve() {
    int n=read(),m=read();
    ans=0,ans2=0;
    vector<vector<int>> G(n+1);
    vector<int> depth(n+1,0);
    vector<int> cnt(n+1,0);
    for (int i=1;i<n;++i) {
        G[read()].push_back(i+1);
    }

    dfs1(1,-1,m,depth,G,cnt);
    depth.assign(n+1,0);
    cnt.assign(n+1,0);
    dfs2(1,-1,m,depth,G,cnt);
    //cout<<ans<<" "<<ans2<<endl;
    cout<<max(ans,ans2)<<endl;
}
signed main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while (T--) solve();
    return 0;
}
