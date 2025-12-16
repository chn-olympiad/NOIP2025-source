#include<bits/stdc++.h>
using namespace std;
/*

*/
struct FSI{
    template<typename T>
    FSI& operator >> (T &res){
        res=0;T f=1;char ch=getchar();
        while (!isdigit(ch)){if (ch=='-') f=-1;ch=getchar();}
        while (isdigit(ch)){res=res*10+ch-'0';ch=getchar();}
        res*=f;
        return *this;
    }
}scan;
const int N=8010;
int T,n,m,i,x;
int last[N],c;
int f[N];
int mex[N];
int ans;
int val[N];
struct Node{
    int to,nxt;
}a[N<<1];
void add(int u,int v)
{
    a[++c]={v,last[u]};
    last[u]=c;
}
void fun(int x,int fa)
{
    int i,to;
    f[x]=(1<<val[x]);
    for (i=last[x];i;i=a[i].nxt)
    {
        to=a[i].to;
        if (to==fa) continue;
        fun(to,x);
        f[x]|=f[to];
    }
}
int calc()
{
    int i,res=0;
    fun(1,0);
    for (i=1;i<=n;i++) res+=mex[f[i]];
    return res;
}
void dfs(int dep)
{
    int i;
    if (dep>n)
    {
        ans=max(ans,calc());
        return;
    }
    for (i=0;i<n;i++)
    {
        val[dep]=i;
        dfs(dep+1);
    }
}
int calc_mex(int st)
{
    int i;
    for (i=0;i<=n;i++)
    {
        if (!((st>>i)&1)) return i; 
    }
}
void work()
{
    scan>>n>>m;
    for (i=1;i<=n;i++) last[i]=0;
    c=0;
    for (i=0;i<(1<<n);i++) mex[i]=calc_mex(i);
    for (i=2;i<=n;i++)
    {
        scan>>x;
        add(x,i);
        add(i,x);
    }
    ans=0;
    dfs(1);
    printf("%d\n",ans);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scan>>T;
    while (T--) work();
    return 0;
}