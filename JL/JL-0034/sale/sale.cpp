#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10,mod=998244353;
int c,t;
int n,m;
ll a[N];
int book[N];
map<ll,ll>mp;
ll dp[1010];
struct node
{
    ll val,w;
    double pr;
}q[N];
ll qmi(ll a,ll b,ll p)
{
    ll res=1;
    while(b)
    {
        if(b&1)res=res*a%p;
        a=a*a%p;
        b>>=1;
    }
    return res;
}
ll res=0,cnt=0;
int cmp(node a,node b)
{
    if(a.pr!=b.pr)return a.pr>b.pr;
    return a.val>b.val;
}
void dfs(int u)
{
    if(u==n+1)
    {
        memset(dp,0,sizeof dp);
        for(int i=1;i<=n;i++)
            q[i].w=book[i],q[i].val=a[i];
        for(int i=1;i<=n;i++)
            for(int j=m;j>=q[i].w;j--)
                dp[j]=max(dp[j],dp[j-q[i].w]+q[i].val);
        for(int i=1;i<=n;i++)
            q[i].pr=(q[i].val*1.00000)/(q[i].w*1.00000);
        sort(q+1,q+n+1,cmp);
        ll now=m,sum=0;
        for(int i=1;i<=n;i++)
            if(now>=q[i].w)
                now-=q[i].w,sum+=q[i].val;
        if(sum==dp[m])
        {
            res++,res%=mod;
        }
        return;
    }
    book[u]=1;dfs(u+1);
    book[u]=2;dfs(u+1);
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
        if(c<=5)
        {
            for(int i=1;i<=n;i++)
                q[i].val=a[i];
            res=0,cnt=0;
            dfs(1);
            cout<<res%mod<<endl;
        }
        else cout<<qmi(2,n,mod)<<endl;
    }
    return 0;
}
