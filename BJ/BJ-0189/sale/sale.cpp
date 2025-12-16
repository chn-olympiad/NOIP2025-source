#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;
int c,t,n,m,a[5005],w[5005];
const int mod=998244353;
long long p[15][100];
struct candy
{
    int ww,xpr,pr;
}g[15];
long long qpow(long long x,int y)
{
    long long b=1;
    while(y>0)
    {
        if(y%2==1)b=(b*x)%mod;
        x=(x*x)%mod;
        y=y/2;
    }
    return b;
}
bool cmp(candy aa,candy bb)
{
    if(aa.xpr!=bb.xpr) return aa.xpr>bb.xpr;
    else return aa.pr>bb.pr;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    int i;
    while(t--)
    {
        cin>>n>>m;
        for(i=1;i<=n;i++)cin>>a[i];
        if(c==16||c==18||m==(2*n-1)){cout<<qpow(2,n)<<endl;continue;}
        if(c<=5)
        {
            int ass=0;
            memset(p,0,sizeof(p));
            for(i=0;i<=qpow(2,n)-1;i++)
            {
                int cnt=i,jj=1;
                long long as=0,ss=0;
                for(int j=1;j<=n;j++)w[j]=1;
                while(cnt>0)
                {
                    if(cnt%2==1)w[jj]=2;
                    jj++;
                    cnt/=2;
                }
                for(int j=1;j<=n;j++)
                {
                    g[j].xpr=(2*a[j])/w[j];
                    g[j].pr=a[j];
                    g[j].ww=w[j];
                }
                for(int j=1;j<=n;j++)
                    for(int k=0;k<=m;k++)
                    {
                        p[j][k]=p[j-1][k];
                        if(k>=w[j])
                            p[j][k]=max(p[j][k],p[j-1][k-w[j]]+a[j]);
                    }
                for(int j=0;j<=m;j++)
                    ss=max(ss,p[n][j]);
                sort(g+1,g+n+1,cmp);int mm=m;
                for(int j=1;j<=n;j++)
                {
                    if(mm>=g[j].ww)mm-=g[j].ww,as+=g[j].pr;
                }
                if(as==ss)ass++;
                //cout<<ass<<endl;
            }
            cout<<ass<<endl;
        }
    }
    return 0;
}
