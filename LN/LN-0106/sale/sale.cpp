#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353,N=5050;
int n,m,t,c;
ll jc[N],ans;
struct no{
    int a,id;
}node[N];
ll ksm(int x,int y,int p)
{
    ll res=1;
    while(y)
    {
        if(y&1)
        {
            res=(res*x)%p;
        }
        x=(x*x)%p;
        y>>=1;
    }
    return res;
}
bool cmp(no c,no d)
{
    if(c.a==d.a) return c.id<d.id;
    return c.a>d.a;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);

    jc[1]=1;
    for(int i=2;i<=5000;i++)
    {
        jc[i]=i*jc[i-1];
    }

    while(t--)
    {
        ans=0;
        memset(node,0,sizeof(node));
        scanf("%d%d",&n,&m);
        /*
        if(c==18)
        {
            if(m>=n)
            {
                ans=1;
                for(int i=1;i<=m-n;i++)
                {
                    ans=((jc[n]/jc[i]/jc[n-i])%mod+ans);
                }
            }
            else
            {
                for(int i=1;i<=m;i++)
                {
                    ans=jc[n]/
                }
            }
        }
        if(m==2*n-1)
        {
        }
        */
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&node[i].a);
            node[i].id=i;
        }
        sort(node+1,node+1+n,cmp);
        ans=ksm(2,n,mod);
        if(m<=n)
        {
            ans=(ans+mod-ksm(2,n-m,mod))%mod;
            int p=m;
            while(1.0*node[p].a/2<node[m+1].a)
            {
                p--;
            }
            ans=(ans-ksm(2,m-p,mod))%mod;
        }
        else
        {
            ans=1;
            for(int i=1;i<=m-n;i++)
            {
                ans=((jc[n]/jc[i]/jc[n-i])%mod+ans);
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
