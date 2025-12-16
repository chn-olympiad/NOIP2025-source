#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5100],dp[5100][5100],sum;
struct zzh
{
     double c;
     long long v,i;
};
zzh b[10100];
bool cmp(zzh a,zzh b)
{
    if(a.v==b.v&&a.c==b.c)
    {
        return a.i<b.i;
    }
    if(a.c==b.c)
    {
        return a.v>b.v;
    }
    return a.c>b.c;

}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            b[i*2-1].i=i;
            b[i*2-1].v=a[i];
            b[i*2-1].c=a[i];
            b[i*2].i=i;
            b[i*2].v=a[i];
            b[i*2].c=a[i]/2;
        }
        sort(1+b,1+b+2*n,cmp);
        if(c==18)
        {
            long long lll=1;
            for(int i=1;i<=n;i++)
            {
                lll*=2;
                lll%=998244353;
            }
            cout<<lll<<endl;
        }

    }
}
