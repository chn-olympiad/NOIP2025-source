#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T;
const int Mod=998244353;
const int Maxn=5010;
const int inf=1e18;
int Ar[Maxn];
int n,m;
int c[Maxn];
double w[Maxn];
struct candies{
    double rates;
    int val;
    int pri;
};
bool cmp(candies a,candies b)
{
    if(a.rates==b.rates)
        return a.val>b.val;
    return a.rates>b.rates;
}
int dp[100][200];
bool solve(int status)
{
    for(int i=1;i<=n;i++)
    {
        if((status>>(i-1))&1)
            c[i]=2;
        else
            c[i]=1;
    }
    //aim
    int ans1=0;
    vector<candies> vc;
    for(int i=1;i<=n;i++)
    {
        candies tmp;
        tmp.rates=((double)(Ar[i]*1.0))/((double)(c[i]*1.0));
        tmp.val=Ar[i];
        tmp.pri=c[i];
        vc.push_back(tmp);
    }
    sort(vc.begin(),vc.end(),cmp);
    int M=m;
    for(int i=0;i<vc.size();i++)
    {
        if(M>=vc[i].pri)
        {
            ans1+=vc[i].val;
            M-=vc[i].pri;
        }
    }
    //std
    int ans2=0;
    for(int i=0;i<=n;i++)
        for(int j=0;j<=m;j++)
            dp[i][j]=-inf;
    dp[0][0]=0;
    for(int i=1;i<=n;i++)
    {
        int v=vc[i-1].val;
        int w=vc[i-1].pri;
        for(int j=0;j<=m;j++)
        {
            if(j-w>=0)
            {
                dp[i][j]=max(dp[i-1][j],dp[i-1][j-w]+v);
            }else{
                dp[i][j]=dp[i-1][j];
            }
        }
    }

    for(int j=0;j<=m;j++)
    {
        ans2=max(ans2,dp[n][j]);
    }

    /*
    cout<<"price:\n";
    for(int i=1;i<=n;i++)
    {
        printf("%lld ",c[i]);
    }
    putchar('\n');
    cout<<ans1<<" "<<ans2<<endl;
    */
    return ans1==ans2;
}
void work()
{
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld",&Ar[i]);
    }
    int ans=0;
    for(int i=0;i<(1<<n);i++)
    {
        ans+=solve(i);
    }

    printf("%lld\n",ans);
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--)
    {
        if(C<=5)
            work();
        //else if(c==18)
        //    work2();
    }
    return 0;
}
