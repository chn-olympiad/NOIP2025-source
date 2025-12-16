#include<bits/stdc++.h>
using namespace std;
const int N=100005;
const int mod=998244353;
long long c,T,n,m,k;
long long a[5005];
int p[5005];
struct ca
{
    int x;
    long long py;
    long long ps;
    int flo;
    bool operator<(const ca i)const
    {
        if(ps!=i.ps)return ps<i.ps;
        if(flo!=i.flo)return flo<i.flo;
        return py<i.py;
    }
};
priority_queue<ca> p_q;
long long f[10005];
long long ans1,ans2;
long long ans;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(c<=5)
        {
            for(int j=0;j<(1<<n);j++)
            {
                k=j;
                for(int i=0;i<n;i++)
                {
                    if((k>>i)&1)p[i+1]=2;
                    else p[i+1]=1;
                }
                for(int i=1;i<=n;i++)
                {
                    p_q.push({p[i],a[i],a[i]/p[i],(a[i]&1)&&(p[i]!=1)});
                    //cout<<p[i]<<' ';
                }
                //cout<<'\n';
                long long m1=m;
                for(int i=1;i<=n;i++)
                {
                    if(m1>=p_q.top().x)
                    {
                        ans1+=p_q.top().py;
                        m1-=p_q.top().x;
                        //cout<<p_q.top().x<<' ';
                    }
                    p_q.pop();
                }
                for(int i=1;i<=n;i++)
                {
                    //cout<<m<<' ';
                    for(int l=m;l>=p[i];l--)
                    {
                        f[l]=max(f[l],f[l-p[i]]+a[i]);
                        //cout<<f[l]<<' ';
                    }
                }
                for(int i=1;i<=m;i++)
                    ans2=max(ans2,f[i]),f[i]=0;
                if(ans1==ans2)ans++;
                //else cout<<ans1<<' '<<ans2<<'\n';

                ans1=ans2=0;
            }
            cout<<ans%mod<<'\n';
            ans=0;
        }
    }
    return 0;
}
