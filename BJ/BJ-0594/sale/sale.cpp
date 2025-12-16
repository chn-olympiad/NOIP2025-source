#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;
struct node
{
    long long w;
    int y;
    long long x;
    int id;
}l[20];
bool cmp(node x,node y)
{
    if(x.x!=y.x)    return x.x>y.x;
    if(x.w!=y.w)    return x.w>y.w;
    return x.id<y.id;
}
int n,p[20];
long long m,a[20],dp[20][50],ans;
bool check()
{
    for(int i=1;i<=n;i++)
    {
        l[i]={a[i]*2ll,p[i],a[i]*2ll/(p[i]*1ll),i};
    }
    memset(dp,0,sizeof dp);
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=m;j++)
        {
            dp[i][j]=dp[i-1][j];
            if(j>=l[i].y)   dp[i][j]=max(dp[i][j],dp[i-1][j-l[i].y]+l[i].w);
        }
    }
    sort(l+1,l+n+1,cmp);
    long long sum=0,nowm=m;
    for(int i=1;i<=n;i++)
    {
        if(nowm>=l[i].y)
        {
            nowm-=l[i].y;
            sum+=l[i].w;
        }
    }
    //cout << "LL" << endl;
    return sum==dp[n][m];
}
void dfs(int step)
{
    if(step>n)
    {
        if(check()) ans++;
        return ;
    }
    p[step]=1;
    dfs(step+1);
    p[step]=2;
    dfs(step+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> m;
        ans=0;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
        }
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}
