#include <bits/stdc++.h>
using namespace std;
const long long N=998244353;
int c,t,n,m;
int a[50005];
int fp(int a,int n,int p)
{
    long long res=1;
    while(n)
    {
        if(n&1) res=res*a%p;
        a=a*a%p;
        n>>=1;
    }
    return res;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>n>>m;
        long long s=fp(2,n,N);
        for(int j=1;j<=n;j++)
        {
            cin>>a[j];
        }
        sort(a,a+n);
        if(m<=n)
        {
            for(int i=2;i<=n;i++)
            {
                if(a[i]/2<a[i-1]) s-=fp(2,n-i+1,N);
            }
        }
        cout<<s%N<<endl;
    }
    return 0;
}
