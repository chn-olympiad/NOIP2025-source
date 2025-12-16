#include<iostream>
#include<cmath>
#include<algorithm>
#include<set>
#include<iomanip>
#include<unordered_map>
#include<queue>
#include<vector>
#include<climits>
#include<stack>
using namespace std;
const int mod=998244353;
long long ans=0;
int c,t;
long long n,m;
long long a[50010];
long long cost[50010];
struct buy
{
    int id;
    long long yuan;
    long long better;
}g[50010];
buy bk[50010];
long long dp[100][100];
long long quick_pow(long long number,long long x)
{
    long long a=1;
    while(x>0)
    {
        if(x%2==0)
        {
            x=x>>1;
            number=number*2;
            number%=mod;
        }
        else
        {
            a*=number;
            a%=mod;
            x--;
        }
    }
    a*=number;
    a%=mod;
    return a;
}
bool cmp(buy a,buy b)
{
    if(a.better!=b.better)
    {
        return a.better>b.better;
    }
    else
    {
        if(a.yuan!=b.yuan)
        {
            return a.yuan>b.yuan;
        }
        else
        {
            return a.id<b.id;
        }
    }
}
void dfs(int now)
{
    if(now>n)
    {
        long long sum=0;
        for(int i=1;i<=n;i++)
        {
            bk[i]=g[i];
        }
        sort(g+1,g+1+n,cmp);
        long long qu=m;
        for(int i=1;i<=n;i++)
        {
            if(qu>=cost[g[i].id])
            {
                qu-=cost[g[i].id];
                sum+=g[i].yuan;
            }
        }
         for(int i=1;i<=n;i++)
        {
            g[i]=bk[i];
        }
        long long see=0;
        for(int i=1;i<=n;i++)
        {
            for(int z=1;z<=m;z++)
            {
                if(z>=cost[i])
                {
                    dp[i][z]=max(dp[i-1][z],dp[i-1][z-cost[i]]+a[i]);
                }
                else
                {
                    dp[i][z]=dp[i-1][z];
                }
                see=max(see,dp[i][z]);
            }
        }
        if(see==sum)
        {
            ans++;
            ans%=mod;
        }
        for(int i=1;i<=n;i++)
        {
            for(int z=1;z<=m;z++)
            {
                dp[i][z]=0;
            }
        }
        return ;
    }

    cost[now]=1;
    g[now].id=now;
    g[now].better=2*a[now];
    g[now].yuan=a[now];
    dfs(now+1);

    cost[now]=2;
    g[now].id=now;
    g[now].better=a[now];
    g[now].yuan=a[now];
    dfs(now+1);
}
int main()
{
    cin.tie(0);
    cout.tie(0);
    //记得解注释！！！
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //记得初始化数组！！！
    cin>>c>>t;

    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            cost[i]=0;
            g[i].id=0;
            g[i].yuan=0;
            g[i].better=0;
        }

        if(c<=5)
        {//小数据
            //避免精度问题 w=1代表要乘2   w=2不动
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
        }
        else if(c==16)
        {//m==2n-1
        //首先可以都是两块钱
        //其次就是有一个一块的时候 他就可以都拿下了
        //那么不存在别的情况 所有的排列均可以
        //结果就是 2的n次方
        cout<<quick_pow(2,n)<<'\n';
        }
        else
        {
            cout<<0<<'\n';
        }
    }
    return 0;
}
