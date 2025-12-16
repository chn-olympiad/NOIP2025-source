#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m;
long long a[5010];
long long ksm(long long a,long long k)
{
    long long ans=1;
    while(k)
    {
        if(k&1)
        ans=((ans%mod)*(a%mod))%mod;
        a=((a%mod)*(a%mod))%mod;
        k>>=1;
    }
    return ans%mod;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        memset(a,0,sizeof(a));
        cin>>n>>m;
        cout<<ksm(2,n);
    }
    return 0;
}
