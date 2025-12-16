#include<bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define fr(i,a,b) for(int i=a;i<=b;++i)
#define fd(i,a,b) for(int i=a;i>=b;--i)
template<typename T>
void ckmax(T &x,T y){x=x>y?x:y;}
template<typename T>
void ckmin(T &x,T y){x=x<y?x:y;}
using namespace std;
using ll=long long;
using ull=unsigned ll;
using pii=pair<int,int>;
constexpr int N=8000;
int T,n,m;
int p[N+5];
// namespace sub1
// {
//     int a[N+5];
//     vector<int>E[N+5];
//     bool vis[N+5];
//     int cntd;
//     int dfn[N+5];
//     int siz[N+5];
//     int calc()
//     {
//         int res=0;
//         fr(i,1,n)
//         {
//             fr(j,dfn[i],dfn[i]+siz[i]-1)
//             {
//                 vis[a[j]]=1;
//             }
//             fr(j,0,siz[i])
//             {
//                 if(!vis[j])
//                 {
//                     res+=j;
//                     break;
//                 }
//             }
//             fr(j,dfn[i],dfn[i]+siz[i]-1)
//             {
//                 vis[a[j]]=0;
//             }
//         }
//         return res;
//     }
//     int ans;
//     void dfs(int x)
//     {
//         if(x>n)
//         {
//             ckmax(ans,calc());
//             return;
//         }
//         fr(i,0,n) a[x]=i,dfs(x+1);
//     }
//     void dfs0(int x,int f)
//     {
//         dfn[x]=++cntd;
//         siz[x]=1;
//         for(int v:E[x])
//         {
//             if(v==f) continue;
//             dfs0(v,x);
//             siz[x]+=siz[v];
//         }
//     }
//     void solve()
//     {
//         ans=cntd=0;
//         fr(i,1,n) E[i].clear();
//         fr(i,2,n) E[p[i]].pb(i);
//         dfs0(1,0);
//         dfs(1);
//         printf("%d\n",ans);
//     }
// }
namespace sub2
{
    constexpr int N=13,S=1<<N;
    vector<int>E[N+5];
    int f[N+5][S+5];
    int nf[S+5];
    int siz[N+5];
    int mex[S+5];
    void dfs(int x,int fa)
    {
        siz[x]=1;
        fr(s,0,(1<<n)-1) f[x][s]=-1e9;
        f[x][0]=0;
        for(int v:E[x])
        {
            if(v==fa) continue;
            dfs(v,x);
            vector<int>vec;
            fr(s,0,(1<<n)-1)
            {
                if(f[x][s]>=0)
                {
                    vec.pb(s);
                }
            }
            fr(t,0,(1<<n)-1)
            {
                if(f[v][t]<0) continue;
                for(int s:vec)
                {
                    ckmax(nf[s|t],f[x][s]+f[v][t]);
                }
            }
            fr(s,0,(1<<n)-1) f[x][s]=nf[s],nf[s]=-1e9;
            siz[x]+=siz[v];
        }
        fr(s,0,(1<<n)-1)
        {
            fr(i,0,n-1)
            {
                if(s>>i&1) continue;
                ckmax(nf[s|(1<<i)],f[x][s]+mex[s|(1<<i)]);
            }
        }
        fr(s,0,(1<<n)-1) f[x][s]=nf[s],nf[s]=-1e9;
    }
    void solve()
    {
        fr(i,1,n) E[i].clear();
        fr(i,2,n) E[p[i]].pb(i);
        fr(s,0,(1<<n)-1)
        {
            nf[s]=-1e9;
            mex[s]=n;
            fr(i,0,n-1)
            {
                if(s>>i&1) continue;
                mex[s]=i;
                break;
            }
        }
        dfs(1,0);
        int ans=0;
        fr(s,0,(1<<n)-1) ckmax(ans,f[1][s]);
        printf("%d\n",ans);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        fr(i,2,n) scanf("%d",&p[i]);
        if(n<=13) sub2::solve();
        else if(m==2) printf("%d\n",n+1);
        else sub2::solve();
    }
    return 0;
}