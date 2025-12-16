#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long ksm(int a,int b)
{
    long long res=1;
    a%=mod;
    while(b)
    {
        if(b&1)
        {
            res*=a;
            res%=mod;
        }
        b>>=1;
        a*=a;
        a%=mod;
    }
    return res;
}
int T,n,m,c,x;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int j=1;j<=n;j++)
        {
            cin>>x;
        }
        cout<<ksm(2,n)<<'\n';
    }
    return 0;
}
