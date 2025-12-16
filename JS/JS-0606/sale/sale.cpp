#include<bits/stdc++.h>
#define pi pair<int,int>
#define pl pair<long long,long long>
#define fi first
#define se second
#define int long long
using namespace std;
const int N=5005;
const int mod=998244353;
int t,n,m,c,a[N],w[N],f[N<<1],cnt=0,id[N];
bool cmp(int _a,int _b)
{
    if(a[_a]*w[_b]==a[_b]*w[_a])
    {
        if(a[_a]==a[_b])
        {
            return _a<_b;
        }
        return a[_a]>a[_b];
    }
    return a[_a]*w[_b]>a[_b]*w[_a];
}
int k(int n,int m)
{
    if(m==1)
    {
        return n%mod;
    }
    if(m==0)
    {
        return 1;
    }
    int tmp=k(n,m/2)%mod;
    if(m%2==1)
    {
        return tmp*tmp%mod*n%mod;
    }
    else
    {
        return tmp*tmp%mod;
    }
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        cnt=0;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
        }
        if(c<=5)
        {
            for(int st=0;st<(1<<n);st++)
            {
                for(int i=1;i<=n;i++)
                {
                    if((1<<i-1)&st)
                    {
                        w[i]=2;
                    }
                    else
                    {
                        w[i]=1;
                    }
                }
                for(int i=0;i<=m;i++)
                {
                    f[i]=0;
                }
                for(int i=1;i<=n;i++)
                {
                    id[i]=i;
                }
                sort(id+1,id+1+n,cmp);
                int used=0,gett=0,ans=0;
                for(int i=1;i<=n;i++)
                {
                    if(used+w[id[i]]<=m)
                    {
                        used+=w[id[i]];
                        gett+=a[id[i]];
                    }
                }
                for(int i=1;i<=n;i++)
                {
                    for(int j=m;j>=w[i];j--)
                    {
                        f[j]=max(f[j-w[i]]+a[i],f[j]);
                        ans=max(ans,f[j]);
                    }
                }
                if(ans==gett)
                {
                    cnt++;
                }
                /*else
                {
                    for(int i=1;i<=n;i++)
                    {
                        cout<<a[id[i]]<<' '<<w[id[i]]<<'\n';
                    }
                    cout<<'\n';
                }*/
            }
            printf("%lld\n",cnt);
        }
        else if(c==18)
        {
            printf("%lld\n",k(2,n)%mod);
        }
        else if(c==7||c==8||c==9||c==14||c==15)
        {
            sort(a+1,a+1+n);
            for(int i=1;i<=n;i++)
            {
                for(int j=i+1;j<=n;j++)
                {
                    cnt+=max(lower_bound(a+1,a+1+n,a[j]+a[j])-1-upper_bound(a+1,a+1+n,a[j]+a[i])+1,(long)0);
                }
            }
            printf("%lld\n",(k(2,n)%mod-cnt+mod)%mod);
        }
    }
    return 0;
}
