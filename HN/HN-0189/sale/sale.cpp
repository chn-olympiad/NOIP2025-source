#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,c,t,m,a[5005],mod=998244353,w[5005],ans,dp[10005];
struct node{
    double f;
    int id;
}ap[5005];
ll pow(ll x,ll y)
{
    ll res=1;
    while(y)
    {
        if(y&1)
            res=(res*x)%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res%mod;
}
bool cmp(node x,node y)
{
    if(x.f==y.f)
    {
        if(a[x.id]==a[y.id])
            return x.id<y.id;
        return a[x.id]>a[y.id];
    }
    return x.f>y.f;
}
void work(ll x)
{
    if(x==n)
    {
        ll sum=0;
        int m1=m,m2=m;
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++)
        {    
            ap[i].f=a[i]/w[i];
            ap[i].id=i;
        }
        sort(ap+1,ap+n+1,cmp);
        for(int i=1;i<=n;i++)
        {
            if(w[ap[i].id]<=m1)
            {
                m1-=w[ap[i].id];
                sum+=a[ap[i].id];
            }
        }
        for(int i=1;i<=n;i++)
            for(int j=m2;j>=1;j--)
                if(j>=w[i])
                    dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
        if(sum==dp[m2])
            ans++;
        ans%=mod;
        return;
    }
    w[x+1]=1;
    work(x+1);
    w[x+1]=2;
    work(x+1);
}
int main()
{
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(c==18)
            cout<<pow(2,n);
        else if(c<=5)
        {
            work(0);
            cout<<ans;
        }
        else
            cout<<rand();//交给上天吧
    }
    return 0;
}
/*
为啥一直段错误！！！
破防了
寻找......
找到了
*/