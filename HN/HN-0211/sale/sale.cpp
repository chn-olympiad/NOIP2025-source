#include<bits/stdc++.h>

using namespace std;

const int N=5e3+10;
const int mod=998244353;
int c,T,n,m,a[N],ans;
bool flag;

int power(int a,int b)
{
    int ans=1;
    while(b)
    {
        if(b&1) ans=(ans*a)%mod;
        a=(a*a)%mod;b>>=1;
    }
    return ans;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--)//O(n)
    {
        ans=0;flag=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;++i)
        {
            scanf("%d",&a[i]);
            if(i>1&&a[i]!=a[i-1]) flag=1;
        }
        if(m==n*2-1||m==1) ans=power(2,n);
        else if(flag)
        {
            sort(a+1,a+1+n);
            for(int i=2;i<=n;++i)
            {
                if(a[i]<a[i-1]*2) ++ans;
            }
            ans=power(2,n)-((power(2,ans)-1)*power(2,n-ans-1))%mod;
        }
        else ans=power(2,n);
        printf("%d\n",ans);
    }
    return 0;
}
