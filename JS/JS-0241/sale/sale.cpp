#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
ll n,m,a[5005],p[5005],fac[5005],inv[5005],cnt,idx=0;
const int mod=998244353;
struct node
{
    ll v;ll w;
}g[100005],f[100005];
bool cmp(node x,node y)
{
    return x.v*y.w>y.v*x.w;
}
void check()
{
    for(int i=1;i<=n;i++)f[i]=g[i];
    sort(f+1,f+1+n,cmp);
    ll lst=m;
    ll res=0;
    int c[25];
    idx++;
    for(int i=1;i<=n;i++)
    {
        if(lst>=f[i].w)lst-=f[i].w,res+=f[i].v;
        c[i]=i;
        //cout<<idx<<f[i].v<<" "<<f[i].w<<endl;
    }
    do
    {
        lst=m;
        ll ans=0;
        for(int i=1;i<=n;i++)
        {
            if(lst>=f[c[i]].w)lst-=f[c[i]].w,ans+=f[c[i]].v;
        }
        if(ans>res)return;
    }while(next_permutation(c+1,c+1+n));
    cnt++;
    //cout<<idx<<endl;
}
void dfs(int step)
{
    if(step>=n+1)
    {
        check();
        return;
    }
    g[step].w=1;
    dfs(step+1);
    g[step].w=2;
    dfs(step+1);
}
void solve()
{
    cnt=0;
    cin>>n>>m;
    int flg=0,flg2=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        if(i>1&&a[i]!=a[i-1])flg2=1;
        g[i].v=a[i];
    }
    if(m==2*n-1||!flg2)
    {
        cout<<p[n]<<'\n';
        return;
    }
    dfs(1);
    cout<<cnt<<endl;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    p[0]=1;
    for(int i=1;i<=5000;i++)
    {
        p[i]=p[i-1]*2%mod;
    }
    while(t--)
    {
        solve();
    }
    return 0;
}
