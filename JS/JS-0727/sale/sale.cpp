#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int p=998244353;
int n,m;
ll ans;
struct Node
{
    int v,w;
}a[50005],b[50005];
ll f[2][10005];
bool cmp(Node x,Node y)
{
    if(1ll*x.v*y.w!=1ll*y.v*x.w) return 1ll*x.v*y.w>1ll*y.v*x.w;
    else return x.v>y.v;
}
void dfs(int dep)
{
    if(dep>n)
    {
        for(int i=1;i<=n;i++)
            b[i]=a[i];
        sort(a+1,a+n+1,cmp);
        ll m1=m,s=0;
        for(int i=1;i<=n;i++)
            if(m1>=a[i].w)
            {
                m1-=a[i].w;
                s+=a[i].v;
            }
        for(int i=1;i<=n;i++)
            a[i]=b[i];
        for(int i=0;i<=m;i++)
            f[0][i]=f[1][i]=0;
        int q=1;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                f[q][j]=f[1-q][j];
                if(j>=a[i].w) f[q][j]=max(f[q][j],f[1-q][j-a[i].w]+a[i].v);
            }
            q=1-q;
        }
        if(f[1-q][m]==s) ans=(ans+1)%p;
        // else
        // {
            // for(int i=1;i<=n;i++)
            //     cout<<a[i].w<<" ";
            // cout<<"\n";
        // }
    }
    else
    {
        a[dep].w=1;
        dfs(dep+1);
        a[dep].w=2;
        dfs(dep+1);
    }
}
int c,T;
int qp(int x,int y)
{
    ll s=1;
    while(y)
    {
        if(y&1) s=s*x%p;
        x=x*x%p;
        y>>=1;
    }
    return s;
}
bool cmp2(Node x,Node y)
{
    return x.v<y.v;
}
void work()
{
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].v;
    if(c==18||c==16)
    {
        cout<<qp(2,n)<<"\n";
        return;
    }
    if(c==17)
    {
        sort(a+1,a+n+1,cmp2);
        if(a[1].v*2>a[2].v) cout<<qp(2,n)-1<<"\n";
        else cout<<qp(2,n)<<"\n";
        return;
    }
    if(m==2&&n>30)
    {
        sort(a+1,a+n+1,cmp2);
        int kj=a[n].v;
        for(int i=1;i<n;i++)
            if(a[i].v*2>kj) ans++;
        cout<<qp(2,n)-ans<<"\n";
        return;
    }
    ans=0;
    dfs(1);
    cout<<ans<<"\n";
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>T;
    while(T--) work();
    return 0;
}