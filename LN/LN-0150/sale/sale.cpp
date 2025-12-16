#include<bits/stdc++.h>
using namespace std;
struct n{
    int x,y;
    int bian;
}d[5010],e[5010];
long long a,b,c[5010],dp[5010][50010],ans = 0;
bool fun(n o,n p)
{
    double s = o.x*1.0/o.y/1.0;
    double r = p.x*1.0/p.y*1.0;
    if(s!=r)
    return s>r;
    if(c[o.bian]!=c[p.bian])
    return c[o.bian]>c[p.bian];
    return o.bian<p.bian;
}
void dfs(int g)
{
    if(g==a)
    {
        for(int i = 1;i<=a;i++)
        {
            e[i]=d[i];
        }
        sort(e+1,e+a+1,fun);
        long long mn = b,jia = 0;
        dp[0][0]=0;
        for(int i = 1;i<=a;i++)
        {
            if(e[i].y<=mn)
            {
                mn=mn-e[i].y;
                jia+=e[i].x;
            }
            dp[i][0]=0;
            for(int j = b;j>=1;j--)
            {
                dp[i][j]=-1;
                if(j-e[i].y>=0&&dp[i-1][j-e[i].y]!=-1)
                dp[i][j]=dp[i-1][j-e[i].y]+e[i].x;
                if(dp[i-1][j]!=-1)
                dp[i][j]=max(dp[i][j],dp[i-1][j]);
            }
        }
        long long ma = 0;
        for(int i = 0;i<=b;i++)
        {
            ma=max(ma,dp[a][i]);
        }
        cout <<ma<<" "<<jia<<endl;
        if(ma==jia)
        {
            ans++;
        }
        return ;
    }
    d[g+1].x=c[g+1];
    d[g+1].y=1;
    d[g+1].bian=g+1;
    dfs(g+1);
    d[g+1].y=2;
    dfs(g+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int f,T;
    cin>>f>>T;
    while(T--)
    {
        ans=0;
        cin>>a>>b;
        for(int i=  1;i<=a;i++)
        {
           cin>>c[i];
        }
        dfs(0);
        cout <<ans;
    }
    return 0;
}
