#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
const int N=1e5;
ll c,t;
ll n,m,a[N];
ll ans=0;
ll qread()
{
    char c=getchar();
    int x=0,f=1;
    while(!isdigit(c))
    {
        if(c=='-')
            f=-1;
        c=getchar();
    }
    while(isdigit(c))
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
bool cmp(ll x,ll y)
{
    return x>y;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=qread();
    t=qread();
    while(t)
    {
        n=qread();
        m=qread();
        for(int i=1;i<=n;i++)
            a[i]=qread();
        sort(a+1,a+1+n,cmp);
        ans=rand();
        printf("%lld\n",ans%mod);
    }
    return 0;
}
