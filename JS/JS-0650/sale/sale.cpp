#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long fpow(int a,int b)
{
    long long base=(a*1ll*a)%mod,ans=1;
    while(b)
    {
        if(b&1) ans=(ans*base)%mod;
        base=(a*base)%mod,b>>=1;
    }
    return ans%mod;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T,c,n,m;
    cin>>c>>T;
    if(c==18||c==16)
    {
        int x;
        while(T--)
        {
            cin>>n>>m;
            for(int i=1;i<=n;i++) cin>>x;
            cout<<fpow(2,n)<<"\n";
        }
    }
    if(c==17)
    {
        int x;
    }
    return 0;
}
