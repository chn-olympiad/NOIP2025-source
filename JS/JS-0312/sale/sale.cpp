#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
typedef pair<int,int> PII;
const int N=10010,mod=998244353;
int c,t;
int n,m;
int a[N];
int price[N];
PII candy[N];//first yuanjia second dingjia
inline void get(int x)
{
    for(int i=1,j=1;i<1<<n;i<<=1,j++)
    {
        price[j]=1+((x&i)!=0);
    }
}
inline bool cmp(PII _,PII __)
{
    int x=_.first,y=__.first;
    if(_.second==2)y*=2;
    if(__.second==2)x*=2;
    if(x==y)return _.first>__.first;
    return x>y;
}
int mi[5050],sum[5050];
inline void init()
{
    mi[0]=1;
    for(int i=1;i<=5000;i++)mi[i]=mi[i-1]*2%mod;
    for(int i=1;i<=5000;i++)sum[i]=(sum[i-1]+mi[i])%mod;
}
bool cmp2(int _,int __)
{
    return _>__;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    cin>>c>>t;
    if(c<=5)
    {
        while(t--)
        {
            int ans=0;
            scanf("%lld%lld",&n,&m);
            for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
            for(int state=0;state<1<<n;state++)
            {
                get(state);
                for(int i=1;i<=n;i++)
                    candy[i]={a[i],price[i]};
                sort(candy+1,candy+n+1,cmp);
                int sum=0;
                bool flag=true;
                for(int i=1,lastone=0;i<=n;i++)
                {
                    if(sum+candy[i].second<=m)
                    {
                        sum+=candy[i].second;
                        if(candy[i].second==1)
                        {
                            lastone=i;
                        }
                    }
                    else
                    {
                        if(sum==m)break;
                        else
                        {
                            if(lastone==0)break;
                            int now=i;
                            while(i<=n&&candy[i].second==2)i++;
                            if(candy[i].first+candy[lastone].first<candy[now].first)flag=false;
                            break;
                        }
                    }
                }
                ans+=flag;
            }
            printf("%lld\n",ans);
        }
    }
    else if((7<=c&&c<=9)||c==14||c==15)
    {
        while(t--)
        {
            int ans=0;
            scanf("%lld%lld",&n,&m);
            for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
            sort(a+1,a+n+1,cmp2);
            //b must be a1
            for(int i=2;i<n;i++)//meiju a1
            {
                if(a[i]*2>a[1])
                {
                    ans=(ans+1)%mod;
                    for(int j=i+1;j<=n;j++)
                    {
                        if(a[i]+a[j]<a[1])
                        {
                            ans=(ans+mi[n-j])%mod;
                        }
                    }
                }
            }
            printf("%lld\n",(mi[n]-ans+mod)%mod);
        }
    }
    else if((10<=c&&c<=12)||c==19||c==20)
    {
        while(t--)
        {
            int ans=1;
            scanf("%lld%lld",&n,&m);
            for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
            sort(a+1,a+n+1,cmp2);
            for(int i=1;i<=min(m,n);i++)//meiju 1yuan geshu
            {
                if((m-i)%2==1)
                {
                    ans++;
                }
            }
            if(m<n)
            {
                ans=(ans+mi[n-m]%mod);
            }
            printf("%lld\n",ans);
        }
    }
    else
    {
        while(t--)
        {
            scanf("%lld%lld",&n,&m);
            for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
            printf("%lld\n",mi[n]);
        }
    }
    return 0;
}
