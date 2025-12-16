#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define pii pair<int,int>
#define fi first
#define se second

const int maxn=5e3+5;

int n,m,ans;
int a[maxn],w[maxn];

ll dp[maxn][maxn];

pii tmp[maxn];

inline bool cmp(pii a,pii b){return a.fi>b.fi||(a.fi==b.fi&&a.se>b.se);}

inline void dfs(int u)
{
    if(u==n+1)
    {
        int cnt=m;ll t1=0;
        for(int i=1;i<=n;i++) tmp[i]={a[i]/w[i],w[i]};
        sort(tmp+1,tmp+n+1,cmp);
        for(int i=1;i<=n;i++)
        {
            if(cnt>=tmp[i].se) cnt-=tmp[i].se,t1+=tmp[i].fi*tmp[i].se;
        }
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<=m;j++)
            {
                dp[i][j]=dp[i-1][j];
                if(j>=w[i]) dp[i][j]=max(dp[i-1][j-w[i]]+a[i],dp[i][j]);
            }
        }
        if(dp[n][m])
        ans++;
        return ;
    }
    w[u]=1;
    dfs(u+1);
    w[u]=2;
    dfs(u+1);
}

int main()
{
    // freopen("sale2.in","r",stdin);
    // freopen("sale.in","r",stdin);
    // freopen("sale.out","w",stdout);
    int _,_c;
    scanf("%d%d",&_c,&_);
    while(_--)
    {
        ans=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]),a[i]*=2;
        dfs(1);
        printf("%d\n",ans);
    }

}