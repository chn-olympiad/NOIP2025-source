#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,m,a;
        cin>>n>>m;
        long long ans=1;
        for(int i=1;i<=n;i++)cin>>a;
        for(int i=1;i<=n;i++)
        {
            ans*=2;
            ans%=998244353;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
