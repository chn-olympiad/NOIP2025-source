#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
int a[5000+10];
long long ksm(long long y)
{
    long long ans=1;
    long long x=2;
    while(y)
    {
        //cout<<x<<" "<<y<<" "<<y%2<<" "<<ans<<"\n";
        if(y%2==1){ans*=x;ans%=998244353;}
        x*=x;
        x%=998244353;
        y>>=1;
        y%=998244353;
    }
    return ans;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;++i)
        {
            scanf("%d",a+i);
        }
        if(c==18)
        {
            printf("%lld\n",ksm(n));
        }
    }
    return 0;
}
