#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
struct NODE
{
    int id,a,now;
    double w;
    bool operator <(const NODE& m)
    {
        if(w==m.w)
        {
            if(a==m.a) return id<m.id;
            return a>m.a;
        }
        return w>m.w;
    }
}node[N],b[N];
int c,t,n,m,a[N],ans,f[N<<1];
void check()
{
    for(int i=1;i<=n;i++)
        b[i]=node[i];
    sort(b+1,b+n+1);
    int s=m,cnt=0;
    for(int i=1;i<=n;i++)
        if(s>=b[i].now)
            s-=b[i].now,cnt+=b[i].a;
    for(int i=1;i<=n;i++)
        for(int j=m;j>=b[i].now;j--)
            f[j]=max(f[j],f[j-b[i].now]+b[i].a);
    ans+=(cnt==f[m]);
    //cout<<f[m]<<" "<<cnt<<endl;
    for(int i=0;i<=m;i++)
            f[i]=0;
}
void dfs(int x)
{
    if(x==n+1)
    {
        //for(int i=1;i<=n;i++)
        //    cout<<node[i].now<<" ";
        //cout<<endl;
        check();
        return;
    }
    node[x].w=1.0*a[x];
    node[x].now=1;
    dfs(x+1);
    node[x].w=1.0*a[x]/2;
    node[x].now=2;
    dfs(x+1);
}
int qpow(int x,int n)
{
    int sum=1;
    while(n)
    {
        if(n&1) sum=sum*x%mod;
        x=x*x%mod;
        n>>=1;
    }
    return sum;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++)
            cin>>a[i],node[i].id=i,node[i].a=a[i];
        if(c>=1&&c<=5)
        {
            dfs(1);
            cout<<ans<<endl;
        }
        if(c==18)
        {
            cout<<qpow(2,n)<<endl;
        }
    }
    return 0;
}
