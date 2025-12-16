#include <bits/stdc++.h>
#define ll long long
using namespace std;
int qpow(ll n,ll m,ll p)
{
    ll res=1;
    while(m)
    {
        if(m&1)
        {
            res*=n;
            res%=p;
        }
        n*=n;
        n%=p;
        m>>=1;
    }
    return res;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,m,ai;
        cin>>n>>m;
        for(int i=0;i<n;i++) cin>>ai;
        cout<<qpow(2,n,998244353)<<endl;
    }
    return 0;
}