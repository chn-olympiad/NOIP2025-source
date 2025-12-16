#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4;
int a[N];
pair<int,int>b[N];
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];

        int ans=1;
        while(n--) ans=ans*2%998244353;
        cout<<ans<<'\n';
    }
    return 0;
}
