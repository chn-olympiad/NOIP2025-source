#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,m;
struct lynl
{
    int v,w;
    double xing;
}a[10086];
bool cmp1(lynl a,lynl b)
{
    return fabs(a.xing-b.xing)<1e-6?a.v>b.v:a.xing>b.xing;
}
signed main()
{
    ios::sync_with_stdio(false);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i].v;
        int ans=0;
        for(int i=0;i<(1<<n);i++)
        {
            for(int j=1;j<=n;j++)
            {
                a[j].w=1+((i>>(j-1))&1);
                a[j].xing=a[j].v*1.0/a[j].w;
            }
            sort(a+1,a+n+1,cmp1);
            int xx=0,mt=m;
            for(int j=1;j<=n&&mt>=0;j++)
            {
                if(mt>=a[j].w)
                {
                    mt-=a[j].w;
                    xx+=a[j].v;
                }
            }
            int maxa=0;
            for(int k=0;k<(1<<n);k++)
            {
                int lin=0,zong=0;
                bool flag=true;
                for(int j=1;j<=n&&flag;j++)
                {
                    lin+=((k>>(j-1))&1)*a[j].v;
                    zong+=((k>>(j-1))&1)*a[j].w;
                    if(zong>m) flag=false;
                }
                if(flag) maxa=max(maxa,lin);
            }
            if(maxa==xx) ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}
