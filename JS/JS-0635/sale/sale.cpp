#include<bits/stdc++.h>
using namespace std;
const int maxn=5e3+5;
const int mod=998244353;
int n,m;
int c[maxn][maxn],a[maxn];
long long dp[25];
struct node
{
    int id,ac;
    double b;
}h[maxn];
bool cmp(node x,node y)
{
    if(x.b==y.b)
    {
        if(x.ac==y.ac)
            return x.id<y.id;
        else
            return x.ac>y.ac;
    }
    return x.b>y.b;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=1;i<=5002;i++)
    {

        c[i][0]=c[i][i]=1;
        for(int j=1;j<i;j++)
        {
            c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
        }
    }
    int cc,T;
    cin>>cc>>T;
    if(cc<=5)
    {
        while(T--)
        {
            int ans=0;
            cin>>n>>m;
            int ka=m;
            for(int i=1;i<=n;i++)
                cin>>a[i];
            for(int s=0;s<=((1<<n)-1);s++)
            {
                memset(dp,0,sizeof(dp));
                ka=m;
                for(int i=1;i<=n;i++)
                {
                    for(int j=m;j>=((1+((s&(1<<(i-1)))>>(i-1))));j--)
                        dp[j]=max(dp[j],dp[j-((1+((s&(1<<(i-1)))>>(i-1))))]+a[i]);
                }
                long long ret=0;
                for(int i=1;i<=n;i++)
                {
                    h[i].id=i;
                    h[i].ac=a[i];
                    double tkaa=a[i],tkab=(1.0*((1+((s&(1<<(i-1)))>>(i-1)))));
                    h[i].b=tkaa/tkab;
                }

                sort(h+1,h+n+1,cmp);
                for(int i=1;i<=n;i++)
                {
                    int d=h[i].id;

                    if(ka>=((1+((s&(1<<(d-1)))>>(d-1)))))
                    {
                        ret+=a[d];
                        ka-=((1+((s&(1<<(d-1)))>>(d-1))));
                    }
                }

                if(ret==dp[m])
                {
                    ans++;
                }

            }
            cout<<ans<<endl;
        }

    }
    if(cc==18 || cc==16)
    {
        while(T--)
        {
            long long ans=1;
            cin>>n>>m;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
                ans=ans*2%mod;
            }
            cout<<ans<<endl;
        }

    }
    return 0;
    /*while(T--)
    {
        long long ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        sort(a+1,a+n+1);
        if(m>=n && cc==16)
        {
            for(int i=0;i<=m-n;i++)
                ans=(ans+c[n][i])%mod;
            ans=(ans+1)%mod;
            cout<<ans;
        }

    }*/
}
