
#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,ans=1,m,c,t,mod=998244353;
int a[20000];
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
while(t--)
{
    ans=1;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)
    {
        ans=(ans*2)%mod;
    }
    cout<<ans<<'\n';
}
    return 0;
}
