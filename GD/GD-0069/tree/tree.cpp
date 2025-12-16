#include <bits/stdc++.h>
#define For(e,e1,e2) for(int e=(e1);e<=(e2);e++)
#define For_(e,e1,e2) for(int e=(e1);e<(e2);e++)
#define Rof(e,e1,e2) for(int e=(e2);e>=(e1);e--)
#define Rof_(e,e1,e2) for(int e=(e2);e>(e1);e--)
#define LL long long
#define ULL unsigned long long
#define DB double
#define cint const int
#define cLL const long long
#define exc(e) if(e) continue
#define stop(e) if(e) break
#define ret(e) if(e) return 
#define vct vector
#define pb push_back
#define sz(ev) ((int)ev.size())
#define y0 yy00
#define y1 yy11
using namespace std;

void get_max(int &w1,cint w2)
{
    if(w2>w1) w1=w2;
}
void get_min(int &w1,cint w2)
{
    if(w2<w1) w1=w2;
}
void main_init()
{

}
cint inf=1e9;
cint N=8010,M=810;
int n,m;
vct <int> v[N];
int dep[N];
int f[N][M],g[N][M],h[N];
void dfs(int p)
{
    for(auto i:v[p])
    {
        dep[i]=dep[p]+1;
        dfs(i);
    }
    For(j,1,dep[p]) f[p][j]=0,g[p][j]=j;
    for(auto i:v[p])
    {
        For(j,1,dep[p])
        {
            int w=max(g[i][j],h[i]);
            g[p][j]+=w;
            get_max(f[p][j],f[i][j+1]-w);
        }
    }
    For(j,1,dep[p]) f[p][j]+=g[p][j];
    h[p]=f[p][1];
}
void main_solve()
{
    scanf("%d%d",&n,&m);
    For(i,1,n) v[i].clear();
    For(i,2,n)
    {
        int t; scanf("%d",&t);
        v[t].pb(i);
    }
    dep[1]=1; dfs(1);
    printf("%d\n",h[1]);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    main_init();
    int _; scanf("%d",&_); while(_--)
        main_solve();
    return 0;
}