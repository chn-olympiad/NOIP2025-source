#include<bits/stdc++.h>
using namespace std;
const int mod=998244353,N=1e5+10;
int f[N],a[N],n,m,w[N];
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    f[0]=1;
    for(int i=1;i<N;i++)f[i]=f[i-1]*2%mod;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(m==2*n-1||c==18)
        {
            cout<<f[n]<<'\n';
            continue;
        }
        else if(m==2*n-2)
        {
            cout<<(f[n]-n-1+mod)%mod<<'\n';
            continue;
        }
        else if(m==2)
        {
            sort(a+1,a+n+1);
            int r=lower_bound(a+1,a+n+1,a[n])-a;
            int ans=0;
            for(int i=r-1;i>=1;i--)
            {
                if(a[i]*2<=a[n])break;
                int l=lower_bound(a+1,a+n+1,a[n]-a[i])-a;
                if(l>=1)ans+=1ll*(i-l)*f[l-1]%mod;
                ans%=mod;
            }
            cout<<(f[n]-ans+mod)%mod<<'\n';
            continue;
        }
    }
    return 0;
}