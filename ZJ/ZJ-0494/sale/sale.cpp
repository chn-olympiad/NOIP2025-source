#include <bits/stdc++.h>
using namespace std;
#define LL long long
const int Maxn=1e4+10,mod=998244353;
int c,T,n,m;
int a[Maxn],w[Maxn];
double b[Maxn];
LL ans=0;
LL qmi(LL a,int b)
{
    LL res=1;
    for( ;b;b>>=1)
    {
        if(b&1) res=(res*a)%mod;
        a=(a*a)%mod;
    }
    return res%mod;
}
void dfs(int k)
{
    if(k>n)
    {
        for(int i=1;i<=n;i++) b[i]=(a[i]/w[i]);
        sort(b+1,b+1+n);
        int tm=m;
        bool flag=1;
        for(int i=n;i>=1 && tm;i++)
        {
            if(tm>w[i])
            {
                tm-=w[i];
                if(tm+w[i]>2) continue;
                for(int j=i-1;j>=1;j--)
                {
                    if(m>w[j] && a[j]>a[i])
                    {

                        flag=0;
                        break;
                    }
                }
            }
            else break;
        }
        if(flag) ans++;
    }
    for(int i=1;i<=2;i++)
    {
        w[k]=i;
        dfs(k+1);
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&a[i]);
        }
        if(c==18)
        {
            printf("%lld\n",qmi(2,n));
            continue;
        }
        if(m==2)
        {

        }
        if(1<=c && c<=13)
        {
            dfs(1);
            printf("%lld\n",ans%mod);
        }
    }
    return 0;
}
