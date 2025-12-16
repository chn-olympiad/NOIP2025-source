#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=998244353;
int n,m,c,t;
int a[100100],w[100100];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        int ans=1;
        for(int i=1;i<=n;i++)
        {
            ans=(ans*2)%MOD;
        }
        cout<<ans<<endl;
    }
    return 0;
}
