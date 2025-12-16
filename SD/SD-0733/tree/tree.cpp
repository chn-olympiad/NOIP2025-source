// T3
// My teacher ProtectEMmm, FPXDoinb, can you see this text?
// Thank you for teaching me!
// Father and mother, I love you!
// I'm a 8-grade student, it's my first NOIP.
// T1 was ACed by me for 2.5h, only 45 minutes, can I AC T3?
// But I think, today's problems are much easier than last year's.
// Zibo, Shandong
// 12:15, Nov29, 2025
// SD-0733 Bai Yihan

// Maybe only 108 pts...
// 12:50, Nov29, 2025

// Luogu: ww3733a
// Codeforces: ww3733a
// AtCoder: ww3733a
// Email:ww333xyz@outlook.com
// QQ:I forgot...

// This problem is so hard for me...

// I love CCF!
// I love CCF!
// I love CCF!
// I love CCF!
// I love CCF!
// I love CCF!
// Microsoft VS Code yyds!
#include<bits/stdc++.h>
using namespace std;

using ll=long long;
#define endl '\n'

const ll INF=0x3f3f3f3f;
const ll mod=998244353;
const ll N=8e3+10;

vector<int> g[N];
int size[N],dep[N],w[N],flag[N],mex[N];

void dfs1(int u,int fa,int d) {
    dep[u]=d;
    size[u]=1;
    for(auto v:g[u]) {
        if(v==fa) continue;
        dfs1(v,u,d+1);
        size[u]+=size[v];
        if(size[v]==1) {
            flag[u]++;
            mex[v]=1;
            w[v]=1;
        }
    }
}

void dfs2(int u,int fa) {
    // 高度为1的树 价值最大为size+1
    if(flag[u]==size[u]-1) {
        w[u]=size[u]+1;
        mex[u]=size[u];
        return ;
    }
    int max_mex=-1,sumw=0,cnt=0;
    for(auto v:g[u]) {
        if(v==fa) continue;
        dfs2(v,u);
        if(size[v]>1) max_mex=max(max_mex,mex[v]),sumw+=w[v];
        else cnt++;
    }
    mex[u]=max_mex+cnt+1;
    w[u]=mex[u]+sumw;
}

void Solve(void) {
    int n,m; cin>>n>>m;
    for(int i=1;i<=n;i++) { // 多测不清空, _____
        dep[i]=0,size[i]=0,w[i]=0,g[i].clear();
        flag[i]=0,mex[i]=0;
    }
    for(int u=2;u<=n;u++) {
        int v; cin>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs1(1,0,0);
    dfs2(1,0);
    // for(int i=1;i<=n;i++) cout<<w[i]<<' '; cout<<'\n';
    // int ans=0; for(int i=1;i<=n;i++) ans+=mex[i];
    // cout<<ans<<'\n';
    cout<<w[1]<<'\n';
    // 高度为1的树 价值最大为size+1
    // for(int i=2;i<=n;i++) {
    //     if(size[i]>1) {
    //         w[i]=size[i]+1;
    //     }
    // }
    // int maxw=-1,sumw=0,cnt=0;
    // for(auto v:g[1]) {
    //     if(w[v]) maxw=max(maxw,w[v]),sumw+=w[v];
    //     else cnt++;
    // }
    // int ans=maxw+cnt+sumw;
    // cout<<ans<<'\n';
}

int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    
    ll T; cin>>T; for(;T--;)
    Solve();
    return 0;
}
