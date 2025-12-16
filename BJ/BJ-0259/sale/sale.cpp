#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mo=998244353;
int p[5005],n,m;
struct node
{
    int u,v;
}a[5005],b[5005];
ll p2[5005],fac[5005],inv[5005],ans;
ll fast_pow(ll x,ll y)
{
    ll rt=1;
    while(y)
    {
        if(y&1)
            rt=ans*x%mo;
        x=x*x%mo;
        y>>=1;
    }
    return rt;
}
ll C(int x,int y)
{
    if(x<y||x<0||y<0)
        return 0;
    return fac[x]*inv[y]%mo*inv[x-y]%mo;
}
bool cmp(node x,node y)
{
    if(x.u*y.v!=x.v*y.u)
        return x.u*y.v>x.v*y.u;
    return x.u>y.u;
}
bool cmp2(node x,node y)
{
    if(x.v==y.v)
        return x.u>y.u;
    return x.v<y.v;
}
void dfs(int x)
{
    if(x==n+1)
    {
        int y=m,l=1,r=n+1,rr=n;
        ll an1=0,an2=0;
        for(int i=1;i<=n;i++)
        {
            b[i]=a[i];
        }
        sort(b+1,b+n+1,cmp);
        for(int i=1;i<=n;i++)
        {
            if(y>=b[i].v)
            {
                an1+=b[i].u;
                y-=b[i].v;
            }
        }
        y=m;
        sort(b+1,b+n+1,cmp2);
        for(int i=1;i<=n;i++)
        {
            if(b[i].v==2)
            {
                rr=r=i;
                break;
            }
        }
        while((l<rr||r<=n)&&y)
        {
            if(y==1||r>n)
            {
                an2+=b[l++].u;
                y--;
                continue;
            }
            if(l==rr)
            {
                y-=2;
                an2+=b[r++].u;
                continue;
            }
            if(l+1==rr)
            {
                if(b[l].u>=b[r].u)
                {
                    an2+=b[l++].u;
                    y--;
                }
                else
                {
                    an2+=b[r++].u;
                    y-=2;
                }
                continue;
            }
            if(b[l].u+b[l+1].u>b[r].u)
            {
                an2+=b[l].u+b[l+1].u;
                l+=2;
            }
            else
                an2+=b[r++].u;
            y-=2;
        }
        if(an1==an2)
            ans++;
        return;
    }
    a[x].u=p[x];
    a[x].v=1;
    dfs(x+1);
    a[x].v=2;
    dfs(x+1);
    return;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,T,fl=0;
    cin>>c>>T;
    fac[0]=inv[0]=p2[0]=1;
    for(int i=1;i<=5000;i++)
    {
        p2[i]=p2[i-1]*2%mo;
        fac[i]=fac[i-1]*i%mo;
        inv[i]=fast_pow(fac[i],mo-2);
    }
//    cout<<C(0,0)<<"\n";
    while(T--)
    {
        cin>>n>>m;
        ans=fl=0;
        for(int i=1;i<=n;i++)
        {
            cin>>p[i];
            if(i>=2&&p[i]!=p[i-1])
                fl=1;
        }
        if(m==1||m==2*n-1||fl==0)
        {
            cout<<p2[n]<<"\n";
            continue;
        }
        sort(p+1,p+n+1);
        if(m==2)
        {
            for(int i=1;i<n;i++)
            {
                if(p[i]*2>p[n])
                {
                    ans++;
                    for(int j=i-1;j>=1;j--)
                    {
                        if(p[j]+p[i]<p[n])
                            ans+=p2[j-1];
                    }
                }
            }
            cout<<(p2[n]-ans%mo+mo)%mo<<"\n";
            continue;
        }
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
