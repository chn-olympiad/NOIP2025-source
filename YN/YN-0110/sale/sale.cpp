#include <iostream>
#include <algorithm>
using namespace std;
struct point{
    int yuan;
    int w;
    double bi;
};
const int mod=998244353;
point temp[110];
int a[100010],p[110];
long long dp[110][110];
int f[100010];
long long ans;
int n,m;

int cmp(int x,int y)
{
    return x>y;
}

int cmp2(point x,point y)
{
    if (x.bi==y.bi)
    {
        return x.yuan>y.yuan;
    }
    return x.bi>y.bi;
}

void solve2()
{
    long long t1,t2,bm;
    int t;
    ans=0;
    for (int i=0;i<(1<<n);i++)
    {
        t1=-1e18;
        t2=-1e18;
        t=i;
        for (int j=1;j<=n;j++)
        {
            temp[j].yuan=a[j];
            if ((t&1)==1)
            {
                temp[j].bi=double(a[j])/2.00;
                temp[j].w=1;
                p[j]=1;
            }
            else
            {
                temp[j].bi=double(a[j]);
                temp[j].w=0;
                p[j]=0;
            }
            t=(t>>1);
        }
        sort(temp+1,temp+n+1,cmp2);
        t1=0;
        t2=0;
        bm=m;
        for (int j=1;j<=n;j++)
        {
            if (1+temp[j].w<=bm)
            {
                bm-=1+temp[j].w;
                t1+=temp[j].yuan;
            }
        }
        for (int j=1;j<=n;j++)
        {
            for (int k=0;k<=m;k++)
            {
                dp[j][k]=dp[j-1][k];
            }
            for (int k=1+p[j];k<=m;k++)
            {
                dp[j][k]=max(dp[j][k],dp[j-1][k-1-p[j]]+a[j]);
            }
        }
        //cout<<dp[1][2]<<" "<<dp[2][3]<<" "<<dp[3][4]<<endl;
        for (int k=0;k<=m;k++)
        {
            t2=max(t2,dp[n][k]);
        }
        //cout<<t1<<" "<<t2<<endl;
        if (t1!=t2)
        {
            ans++;
        }
    }
    printf("%lld\n",(f[n]-ans+mod)%mod);
    //cout<<(f[n]-ans+mod)%mod<<endl;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    f[1]=2;
    for (int i=2;i<=100000;i++)
    {
        f[i]=f[i-1]*2;
        f[i]%=mod;
    }
    while (t--)
    {
        scanf("%d%d",&n,&m);
        for (int i=1;i<=n;i++)
        {
            scanf("%d",&a[i]);
        }
        sort(a+1,a+n+1,cmp);
        if (c==18)
        {
            printf("%d\n",f[n]);
            continue;
        }
        solve2();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
