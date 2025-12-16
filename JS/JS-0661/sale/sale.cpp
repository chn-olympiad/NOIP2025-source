#include<bits/stdc++.h>
using namespace std;
const int N=5007;
int c,t,n,m,ans,a[N],w[N];
long long dp[N];
struct node
{
    int id,yu,xi;
    double p;
}r[N];
bool cmp(node x,node y)
{
    if(x.p==y.p)
    {
        if(x.yu==y.yu)return x.id<y.id;
        else return x.yu>y.yu;
    }
    else return x.p>y.p;
}
int check()
{
    memset(dp,0,sizeof(dp));
     for(int i=1;i<=n;i++)
        for(int j=m;j>=w[i];j--)
            dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
    for(int i=1;i<=n;i++)
        r[i].id=i,r[i].p=double(a[i]/1.0/w[i]/1.0),r[i].yu=a[i],r[i].xi=w[i];
    sort(r+1,r+n+1,cmp);
    int money=m;
    long long tot=0;
    for(int i=1;i<=n;i++)
        if(money>=r[i].xi)tot+=r[i].yu,money-=r[i].xi;
    return (dp[m]==tot);
}
void dfs(int k)
{
    if(k==n+1)
    {
        ans+=check();
        return;
    }
    w[k]=1;dfs(k+1);
    w[k]=2;dfs(k+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        ans=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)scanf("%d",&a[i]);
        dfs(1);printf("%d\n",ans);
    }
}
