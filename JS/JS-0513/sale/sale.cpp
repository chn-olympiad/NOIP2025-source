#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=0,mod=998244353;

int c,t;

int ksm(int a,int b)
{
    int ans=1;
    while(b)
    {
        if(b&1)ans=(a*ans)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return ans%mod;
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    cin>>c>>t;
    while(t--)
    {
        int n,m;

        cin>>n>>m;
        for(int i=0; i<n; i++)
        {
            int a;
            cin>>a;
        }

        cout<<ksm(2,n)<<"\n";

    }
    return 0;
}
