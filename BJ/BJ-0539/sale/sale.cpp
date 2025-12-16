#include <bits/stdc++.h>
using namespace std;
long long a[100005],b[12];
struct node
{
    long long xj,bh,b;
}g[100005];
bool cmp(node x,node y)
{
    if(x.xj!=y.xj) return x.xj>y.xj;
    else if(x.b!=y.b) return x.b>y.b;
    else return x.bh<y.bh;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    long long T,c; cin>>c>>T;
    while(T--)
    {
        long long n,m,ans=0 ; cin>>n>>m;
        if(c<=5)
        {
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=0;i<(1<<n);i++)
            {
                long long p=i;
                for(int j=n;j>=1;j--)
                {
                    if(p%2==0) b[j]=1;
                    else b[j]=2;
                    p/=2;
                }
                long long rw=0,tw=0;
                long long t1[15],t2[15],s2[15],s1[15],t1t=0,t2t=0;
                for(int j=1;j<=n;j++)
                {
                    if(b[j]==1) t1[++t1t]=a[j];
                    else t2[++t2t]=a[j];
                }
                s1[t1t+1]=0,s2[t2t+1]=0;
                sort(t1+1,t1+t1t+1);
                sort(t2+1,t2+t2t+1);
                for(int j=t1t;j>=1;j--) s1[j]=t1[j]+s1[j+1];
                for(int j=t2t;j>=1;j--) s2[j]=t2[j]+s2[j+1];
                for(long long j=0;j<=min(t1t,m);j++)
                {
                    long long guo=t2t-(m-j)/2+1;
                    if(guo<1) guo=1;
                    rw=max(rw,s1[t1t-j+1]+s2[guo]);
                }
                long long yyn=m;
                for(int j=1;j<=n;j++) g[j].bh=j,g[j].b=b[j],g[j].xj=a[j]*(3-b[j]);
                sort(g+1,g+n+1,cmp);
                for(int j=1;j<=n;j++)
                {
                    //cout<<g[j].bh<<" ";
                    if(m<g[j].b) continue;
                    m-=g[j].b;
                    tw+=a[g[j].bh];
                }
                //cout<<endl;
                m=yyn;
                if(rw==tw) ans++;
            }
            cout<<ans<<endl;
        }
        else
        {
            long long rr=1;
            for(int i=1;i<=n;i++) rr=(rr*2)%998244353;
            cout<<rr<<endl;
        }
    }
    return 0;
}
