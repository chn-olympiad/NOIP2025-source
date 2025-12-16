#include<bits/stdc++.h>
#include<iostream>
using namespace std;


struct node
{
    int id;
    long long y;
    double x;
};

const int N=1e5;
const int MOD=998244353;

long long a[N];
long long pri[N];
long long n,m,cnt;

bool cmp(node x,node y)
{
    if(x.x!=y.x)
        return x.x>y.x;
    if(x.y!=y.y)
        return x.y>y.y;
    return x.id<y.id;
}

        long long dp[N];
        node cha[N];
void dfs(int x,int lef)
{
    if(x==n+1&&lef>=0)
    {
        cnt++;
        return;
    }
    if(x==n+1)
    {
        memset(dp,0,sizeof(dp));
        for(int i=1; i<=n; i++)
        {
            for(int j=m; j>=pri[i]; j--)
            {
                dp[j]=max(dp[j],dp[j-pri[i]]+a[i]);
            }
        }
        memset(cha,0,sizeof(cha));
        for(int i=1; i<=n; i++)
        {
            cha[i].id=i;
            cha[i].x=1.0*a[i]/pri[i];
            cha[i].y=a[i];
        }
        sort(cha+1,cha+1+n,cmp);
        long long maxn=0;
        long long mm=m;
        for(int i=1; i<=n; i++)
        {
            if(pri[cha[i].id]<=mm)
            {
                mm-=pri[cha[i].id];
                maxn+=a[cha[i].id];
            }
            if(mm==0)
            {
                break;
            }
        }
        if(maxn==dp[m])
        {
            cnt++;
        }
        return;
    }

    pri[x]=1;
    dfs(x+1,lef-1);
    pri[x]=2;
    dfs(x+1,lef-2);
    return;
}

bool cmp1(int x,int y)
{
    return x<y;
}

long long quickpower(long long a,long long b)
{
    long long x=a,ans=1;
    long long b1=b;
    while(b!=0)
    {
        if(b&1)
        {
            ans*=x;
        }
        x*=x;
        b>>=1;
    }

    return ans;
}

int main()
{

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cnt=0;
        cin>>n>>m;
        memset(pri,0,sizeof(pri));
        memset(a,0,sizeof(a));
        bool y=1;
        for(int i=1; i<=n; i++)
        {
            cin>>a[i];
            if(a[i]!=a[i-1]&&i!=1)
            {
                y=0;
            }
        }
        if(y)
        {
            cout<<quickpower(2,n);
            continue;
        }
        sort(a+1,a+n+1,cmp1);
        dfs(1,m);
        cout<<cnt<<endl;
    }

    return 0;
}
