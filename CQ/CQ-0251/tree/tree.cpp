#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
mt19937 rnd(random_device{}());
const int mod=998244353,inf=0x3f3f3f3f3f3f3f3f;
const int N=8e3+10,M=2e5+10;
vector<vector<int>>f[N];
int fa[N],dep[N],siz[N];
vector<int>e[N];
int n,m;
inline void getmax(int &x,int y){x=max(x,y);}
void dfs(int x)
{
    // siz[x]=1;
    // for ( auto v:e[x] )
    // {
    //     if(v==fa[x])continue;
    //     dfs(v);siz[x]+=siz[v];
    // }
    siz[x]=1;
    f[x].resize(2);
    for ( auto &y:f[x] )y.resize(2);
    for ( auto &y:f[x] )for ( auto &z:y )z=-inf;
    f[x][0][1]=f[x][1][0]=0;
    for ( auto v:e[x] )
    {
        if(v==fa[x])continue;
        dfs(v);
        vector<vector<int>>g;g.resize(siz[x]+siz[v]+1);
        for ( auto &y:g )y.resize(siz[x]+siz[v]+1);
        for ( auto &y:g )for ( auto &z:y )z=-inf;
        for ( int i = 0 ; i <= siz[v] ; i++ )
            for ( int j = 0 ; j <= siz[v]-i ; j++ )
            {
                // int val=f[v][i][j];
                for ( int k = 0 ; k <= siz[x] ; k++ )
                for ( int l = 0 ; l <= siz[x]-k ; l++ )
                    getmax(g[max(i,k)][j+l],f[v][i][j]+f[x][k][l]);
            }
        siz[x]+=siz[v];
        f[x]=g;
    }
    vector<vector<int>>g;g.resize(siz[x]+1);
    for ( auto &y:g )y.resize(siz[x]+1);
    for ( auto &y:g )for ( auto &z:y )z=-inf;
    for ( int i = 0 ; i <= siz[x] ; i++ )
        for ( int j = 0 ; j <= siz[x]-i ; j++ )
            for ( int k = 0 ; k <= j ; k++ )
                getmax(g[i+k][j-k],f[x][i][j]);
    f[x]=g;
    for ( int i = 0 ; i <= siz[x] ; i++ )
    for ( int j = 0 ; j <= siz[x]-i ; j++ )
        f[x][i][j]+=i;
    // cerr << x << ":\n";
    // for ( int i = 0 ; i <= siz[x] ; i++ )
    // {
    //     for ( int j = 0 ; j <= siz[x]-i ; j++ )
    //         cerr << (f[x][i][j]<0?-1:f[x][i][j]) << " ";
    //     cerr << endl;
    // }
}
void solve()
{
    cin >> n >> m;
    for ( int i = 1 ; i <= n ; i++ )e[i].clear(),f[i].clear();
    for ( int i = 2 ; i <= n ; i++ )
    {
        cin >> fa[i];
        e[fa[i]].push_back(i);
    }
    dfs(1);
    int ans=0;
    for ( auto &x:f[1] )for ( auto &y:x )ans=max(ans,y);
    cout << ans << endl;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin >> T;
    while(T--)solve();
    return 0;
}
//!noip@Nov29,2025:dream
/*
你直接 f_{x,y,z} 表示在 x 子树里 mex 为 y 有 z 个可支配点的最优解
应该是有 40 的。

过不去 m=2，转移复杂度还是太烂了。32
*/
/*
./a.out < tree1.in > tree.out
diff tree.out tree1.ans
./a.out < tree2.in > tree.out
diff tree.out tree2.ans
./a.out < tree3.in > tree.out
diff tree.out tree3.ans
./a.out < tree4.in > tree.out
diff tree.out tree4.ans
./a.out < tree5.in > tree.out
diff tree.out tree5.ans
*/