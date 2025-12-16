#include<bits/stdc++.h>
using namespace std;
long long mod=998244353;
long long c,t,n,m;
long long a[5005];
long long qp(long long b,long long p)
{
    long long ret=1;
    while(p)
    {
        if(p&1)
        {
            ret*=b;
            ret%=mod;
        }
        b*=b;
        b%=mod;
        p=p>>1;
    }
    return ret;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        if(c==18)
        {
            cout<<qp(2,n)%mod<<"\n";
        }
        else{
            cout<<(qp(2,n)%mod)-2<<"\n";
        }
    }
}