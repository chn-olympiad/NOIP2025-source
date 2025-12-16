#include<bits/stdc++.h>
#define int long long 
const int mod=998244353;
const double eps=1e-9;
using namespace std;
int c,t,n,m;
int p[5005],a[5005];
namespace Case
{
    int vis[5005];
    vector <int > q[5];
    struct node
    {
        double x;
        int v,w;
    }b[5005];
    int cmp(int x,int y)
    {
        return x>y;
    }
    int fabs(double x)
    {
        if(x<0) return -x;
        return x;
    }
    int cmp1(node x,node y)
    {
        if(fabs(x.x-y.x)>=eps)return x.x>y.x;
        return x.v>y.v;
    }
    void add(int &x,int k)
    {
        x=x+k;
        if(x>=mod) x-=mod;
    }
    void clear()
    {
        for(int i=1;i<=2;i++) q[i].clear();
    }
    void solve()
    {
        int num=0;
        while(t--)
        {
            cin>>n>>m;num=0;
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=0;i<(1<<n);i++)
            {
                for(int j=1;j<=n;j++)
                {
                    if(i>>(j-1)&1) vis[j]=1;
                    else vis[j]=2;
                    b[j]=((node){a[j]*1.0/vis[j],a[j],vis[j]});
                    q[vis[j]].push_back(a[j]);
                }sort(b+1,b+n+1,cmp1);
                for(int j=1;j<=2;j++) sort(q[j].begin(),q[j].end(),cmp);
                int now=0,ans=0,now1=0,tot=0,use=m;
                while(now+1<q[1].size()&&now1<q[2].size()&&use>=2)
                {
                    int sum1=q[1][now]+q[1][now+1];
                    int sum2=q[2][now1];use-=2;
                    if(sum1>sum2) tot+=sum1,now+=2;
                    else tot+=sum2,now1++;
                }int nowm=m;
                while(now<q[1].size()&&use&&(q[1][now]>q[2][now1]||use%2==1)) use--,tot+=q[1][now++];
                while(now1<q[2].size()&&use>=2) use-=2,tot+=q[2][now1++];
                for(int j=1;j<=n;j++)
                {
                    if(nowm>=b[j].w) nowm-=b[j].w,ans+=b[j].v;
                }
                if(ans==tot) add(num,1);
                clear();
            }
            cout<<num<<"\n";
        }
    }
}
int cmp(int x,int y)
{
    return x>y;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c<=5) Case::solve();
    else
    {
        while(t--)
        {
            cin>>n>>m;p[0]=1;
            for(int i=1;i<=n;i++) p[i]=p[i-1]*2%mod;
            for(int i=1;i<=n;i++) cin>>a[i];
            sort(a+1,a+n+1,cmp);int now=0;
            for(int i=2;i<=n;i++)
            {
                if(a[i]*2>a[1]&&a[i]<a[1]) now=(now+1)%mod;
                for(int j=i+1;j<=n;j++)
                    if(a[i]+a[j]<a[1]&&a[i]*2>a[1])
                        now=(now+p[n-j+1]-1)%mod;
            }
            cout<<(p[n]-now+mod)%mod<<"\n";
        }
    }
}/*0 1
9 2
10 9 8 4 9 7 2 5 10 
508*/