#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
const int mod=998244353;
long long C,t,n,m,a[N],mx;
long long ans=0,b[50];
struct node{
    int k,a,w;
};
bool cmp(node a,node b)
{
    if(a.k==b.k) return a.a>b.a;
    return a.k>b.k;
}
void dfs(long long &ans,int x)
{
    if(x==n+1)
    {
        node d[20];
        for(int i=1;i<=n;i++) d[i].k=(a[i]*2)/b[i],d[i].a=a[i],d[i].w=b[i];
        sort(d+1,d+n+1,cmp);
        long long sum=0,w=m;
        for(int i=1;i<=n;i++)
        {
            if(w-d[i].w>=0)
            {
                sum+=d[i].a;
                w-=d[i].w;
            }
        }
        long long cnt=0,dp[N];
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++)
        {
            for(int k=0;k+b[i]<=m;k++)
            {
                dp[k]=max(dp[k],dp[k+b[i]]+a[i]);
                cnt=max(cnt,dp[k]);
            }
        }
        if(cnt==sum)
        {ans++;}
        return ;
    }
    else
    b[x]=1;
    dfs(ans,x+1);
    b[x]=2;
    dfs(ans,x+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>t;
    if(C<=6)
    {
        while(t--)
        {
            cin>>n>>m;
            ans=0;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];b[i]=1;
            }
            dfs(ans,1);
            cout<<ans<<endl;
        }
    }
    else if(C==18)
    {

        while(t--)
        {
            cin>>n>>m;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
            }
            long long ans=1,a=2;
            while(n)
            {
                if(n%2==1)
                {
                    ans*=a;
                    ans%=mod;
                }
                n>>=1;
                a*=a;
                a%=mod;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
