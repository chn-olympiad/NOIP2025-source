#include <bits/stdc++.h>

using namespace std;

#define int long long

#define fileio(x,y) freopen(x,"r",stdin),freopen(y,"w",stdout)
#define tup tuple<int,int,int>
#define pii pair<int,int>
#define fir(x) get<0>(x)
#define sec(x) get<1>(x)
#define thr(x) get<2>(x)
#define bit(x) bitset<x>
#define pb emplace_back
#define i12 __int128_t
#define mt make_tuple
#define mp make_pair
#define LL long long

const int   mod=998244353;
const int   maxn=5e3+10;

vector<int> road[maxn];
int         fa[maxn],f[maxn];
int         cnt[maxn][maxn];
int         a[maxn];
int         n,m,tar;

void dfs(int dep)
{
    if(dep>n)
    {
        int sum=0;
        for(int i=n; i>=1; i--)
        {
            f[i]=0;
            for(int j=0; j<n; j++) cnt[i][j]=(j==a[i]);
            for(int it:road[i]) for(int j=0; j<n; j++) cnt[i][j]+=cnt[it][j];
            while(cnt[i][f[i]]) f[i]++;
            sum+=f[i];
        }
        if(a[1]==3&&a[2]==2&&a[3]==0&&n==5&&false)
        {
            for(int i=1; i<=n; i++) cerr<<a[i]<<' '; cerr<<'\n';
            for(int i=1; i<=n; i++) cerr<<f[i]<<' '; cerr<<'\n';
        }
        tar=max(tar,sum);
        return;
    }
    for(int i=0; i<n; i++) a[dep]=i,dfs(dep+1);
    return;
}

void work()
{
    /* Code */
    cin>>n>>m; tar=0;
    for(int i=1; i<=n; i++) road[i].clear();
    for(int i=2; i<=n; i++) cin>>fa[i],road[fa[i]].pb(i);
    if(m==1||n==1) return (void)(cout<<1<<'\n');
    dfs(1); cout<<tar<<'\n';
    return;
}

signed main()
{
    fileio("tree.in","tree.out");
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--) work();
    return 0;
} // Cellinia Texas.