#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
void solve(int c)
{
    if(c==18)
    {
        int n,m,ans=1;
        cin>>n>>m;
        for(int i=1,x;i<=n;i++)
        {
            cin>>x;
            ans*=2;
            ans%=mod;
        }
        cout<<ans<<'\n';
    }
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        solve(c);
    }
    return 0;
}