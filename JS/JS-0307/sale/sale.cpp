#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
long long p[N];
int n,m;
long long fac[2*N],inv[2*N];
long long res;
long long qpow(long long a,int b)
{
    long long res=1;
    while(b)
    {
        if(b&1)
            res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
long long C(int n,int m)
{
    if(m<0||m>n)
        return 0;
    if(m==0||n==0)
        return 1;
    // cout<<fac[n]<<" "<<inv[m]<<" 1143141 "<<inv[n-m]<<endl;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
struct node{
    long long x;
    int idx;
    bool operator<(const node t)const
    {
        if(x!=t.x)
            return x>t.x;
        return idx<t.idx;
    }
}a[N];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    p[0]=1;
    for(int i=1;i<N;i++)
        p[i]=p[i-1]*2%mod;
    fac[0]=1;
    for(int i=1;i<2*N;i++)
        fac[i]=fac[i-1]*i%mod;
    // cout<<fac[2*N-1]<<endl;
    inv[2*N-1]=qpow(fac[2*N-1],mod-2);
    // cout<<inv[2*N-1]<<endl;
    for(int i=2*N-1;i>1;i--)
        inv[i-1]=inv[i]*i%mod;
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i].x);
            a[i].idx=i;
        }
        if(m==2*n-1)
        {
            printf("%lld\n",p[n]);
            continue;
        }
        sort(a+1,a+1+n);
        res=p[n];
        for(int i=1;i<=n;i++)
        {
            int l=1,r=n,ans=r,ans1;
            while(l<=r)
            {
                int mid=(l+r)>>1;
                if((a[mid].x*2>a[i].x)||(a[mid].x==a[i].x&&a[mid].idx<a[i].idx))
                {
                    ans=mid;
                    l=mid+1;
                }else  
                    r=mid-1;
            }
            long long add=0,cnt=0;
            // cout<<c<<" "<<i-1<<" "<<m-i-1<<endl;
            for(int j=i+1;j<=ans;j++)
            {
                l=1,r=n,ans1=n;
                long long x=a[i].x-a[j].x;
                while(l<=r)
                {
                    int mid=(l+r)>>1;
                    if(a[mid].x>=x)
                    {
                        ans1=mid;
                        l=mid+1;
                    }else
                        r=mid-1;
                }
                // for(int k=0;k<j-i;k++)
                // {
                    add=(add+(p[n-ans1]*C(i-1,m-i-1))%mod)%mod;
                    // cout<<i-1<<" "<<m-(j-i-k+1)<<" "<<C(i-1,m-(j-i-k+1)-i+1)<<endl/;
                // }
                    
                // add=(add+(p[n-j]*C(i-1,m-(j-i-k+1))%mod))%mod;
            }
            // cout<<res<<" "<<add<<endl;
            res=(res-add+mod)%mod;
        }
        printf("%lld\n",res);
    }
    return 0;
}