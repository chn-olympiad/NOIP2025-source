#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=360;

inline int read(){
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}

int t,n,m,a[N],fa[N];

vector<int> e[N];

set<int> S;

int ans=0;

void dfs(int now){
    S.insert(a[now]);
    for(int i=0;i<(int)e[now].size();i++){
        int to=e[now][i];
        dfs(to);
    }
}

void check(){
    int res=0;
    for(int i=1;i<=n;i++){
        S.clear();
        dfs(i);
        for(int j=0;j<=n;j++){
            if(S.count(j))continue;
            else{
                res+=j;
                break;
            }
        }
    }
    ans=max(ans,res);
}

void dfs1(int now){
    // cout<<"dfs1!\n";
    // cout<<"n="<<n<<'\n';
    // cout<<"now="<<now<<'\n';
    // return;
    if(now>=n+1){
        check();
        return;
    }
    for(int i=0;i<=n;i++){
        a[now]=i;
        // cout<<"第"<<now<<"个位置天"<<i<<'\n';
        dfs1(now+1);
    }
    return;
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    // cout<<"?\n";
    t=read();
    while(t--){
        n=read(),m=read();
        for(int i=1;i<=n;i++)e[i].clear();
        // cout<<"?\n";
        for(int i=2;i<=n;i++){
            // cout<<"i="<<i<<'\n';
            fa[i]=read();
            // cout<<"fa="<<fa[i]<<'\n';
            e[fa[i]].push_back(i);
            // cout<<"?\n";
        }
        // cout<<"是的\n";
        ans=0;
        dfs1(1);
        cout<<ans<<'\n';
    }
    return 0;
}
/*
dp[i][j]表示 i 子树内选出 j 个点的最大收益。剩下的点全部提供 mex
*/