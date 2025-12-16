#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t,n;
ll a[50050],k[50050];
ll lg_2[65];
ll sum[50050];
int print()
{
    int ans=k[1];
    for(int i=2;i<=n;i++)
    {
        ans^=k[i];
    }
    printf("%lld\n",ans);
    return 0;
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&t);
    for(ll i=1;i<=t;i++)scanf("%lld",&a[i]);
    sum[0]=0;
    for(int i=1;i<=t;i++)sum[i]=sum[i-1]+a[i];
    scanf("%lld",&n);
    while(n--)
    {
        memset(k,-999999,sizeof(k));
        ll L,R,l,r;
        scanf("%lld%lld",&L,&R);
        for(ll i=1;i<=n;i++)
        {
            k[i]=a[i];
            l=max((ll)1,i-R+1);
            for(ll j=l;j<=i;j++)
            {
                r=min(j+R-1,n);
                while(r>=i)
                {
                    k[i]=max(k[i],sum[r]-sum[l-1]);
                    r--;
                }
            }
        }
        for(int i=1;i<=t;i++) printf("%lld ",k[i]);
        cout<<endl;
        print();
    }
    return 0;
}
