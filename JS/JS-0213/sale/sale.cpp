#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll mod=998244353;
ll pw2[100100];
ll a[100100];
int p[100100];
ll f[100100];
int st;
int onep;
bool cmp(int x,int y)
{
    int v1=2,v2=2;
    if (st>>(x-1)&1) v1=1;
    if (st>>(y-1)&1) v2=1;
    if (a[x]*v1!=a[y]*v2) return a[x]*v1>a[y]*v2;
    if (a[x]!=a[y]) return a[x]>a[y];
    return x<y;
}
bool cmp2(int x,int y)
{
    int v1=1,v2=1;
    if (x==onep) v1=2;
    if (y==onep) v2=2;
    if (a[x]*v1!=a[y]*v2) return a[x]*v1>a[y]*v2;
    if (a[x]!=a[y]) return a[x]>a[y];
    return x<y;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pw2[0]=1;
    for (int i=1;i<=100000;i++)
        pw2[i]=pw2[i-1]*2%mod;
    int c,T;
    cin>>c>>T;
    while (T--)
    {
        int n,m,ans=0;
        cin>>n>>m;
        for (int i=1;i<=n;i++)
            cin>>a[i];
        if (m==2*n-1)
        {
            cout<<pw2[n]<<'\n';
            continue;
        }
        if (m==2*n-2)
        {
            ll ans=pw2[n];
            ans=(ans-n+mod)%mod;
            ll tot=0,mi=0x3f3f3f3f3f3f3f3f;
            for (int i=1;i<=n;i++)
            {
                tot+=a[i];
                mi=min(mi,a[i]);
            }
            tot-=mi;
            for (int pos=1;pos<=n;pos++)
            {
                for (int i=1;i<=n;i++)
                    p[i]=i;
                onep=pos;
                sort(p+1,p+n+1,cmp2);
                int tmp=m;
                ll s=0;
                for (int i=1;i<=n;i++)
                {
                    ll val=a[p[i]];
                    int cst=2;
                    if (p[i]==pos) cst=1;
                    // cout<<"!"<<pos<<' '<<p[i]<<' '<<cst<<endl;
                    if (tmp>=cst)
                    {
                        tmp-=cst;
                        s+=val;
                    }
                }
                if (s==tot) ans=(ans+1)%mod;
            }
            cout<<ans<<'\n';
            continue;
        }
        for (int msk=0;msk<(1<<n);msk++)
        {
            for (int i=1;i<=n;i++)
                p[i]=i;
            for (int i=0;i<=m;i++)
                f[i]=0;
            f[0]=0;
            for (int i=1;i<=n;i++)
            {
                int val=1;
                if (msk>>(i-1)&1) val=2;
                for (int j=m;j>=val;j--)
                    f[j]=max(f[j],f[j-val]+a[i]);
            }
            st=msk;
            sort(p+1,p+n+1,cmp);
            int tmp=m;
            ll s=0;
            for (int i=1;i<=n;i++)
            {
                int pos=p[i];
                ll val=a[pos];
                int cst=1;
                if (msk>>(pos-1)&1) cst=2;
                if (tmp>=cst)
                {
                    tmp-=cst;
                    s+=val;
                }
            }
            if (s==f[m]) ans++;
        }
        cout<<ans<<'\n';
    }
    return 0;
}