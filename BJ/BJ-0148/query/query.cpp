#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,q,a[100100],sum[100100];
ll l,r,maxx=0;
ll ans=0;
ll cmp(ll x,ll y)
{
    if(x>y) swap(x,y);
    return sum[y]-sum[x-1];
}
unsigned long long mods=1,anss;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;mods<<=63;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        cin>>l>>r;ans=0;
        for(int i=1;i<=n;i++)
        {
            maxx=-2e9;
            for(int k=l;k<=r;k++)
            {
                for(int js=max(1,i-k+1);js<=i;js++)
                {
                    maxx=max(maxx,cmp(js,js+k-1));
                }
            }
      //      cout<<maxx*i<<" ";
            ans=ans^(i*maxx%mods);
      //      cout<<ans<<endl;
        }
        anss=(ans%mods);
        anss+=mods;
        anss%=mods;
        cout<<anss*2<<endl;
    }
    return 0;
}
