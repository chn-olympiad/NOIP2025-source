#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,cnt=0;
int a[5005];
int w[5005];
int dp[10005],pre[10005];
struct node
{
    int w,val;
}s[5005];
bool cmp(node q,node h)
{
    if(q.val*h.w==h.val*q.w) return q.val>h.val;
    return q.val*h.w>h.val*q.w;
}
void dfs(int step)
{
    if(step>n)
    {
        for(int i=0;i<=m;i++) pre[i]=dp[i]=0;
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<=m;j++)
            {
                dp[j]=pre[j];
                if(j>=w[i]) dp[j]=max(dp[j],pre[j-w[i]]+a[i]);
            }
            for(int j=0;j<=m;j++) pre[j]=dp[j];
        }
        int q=m,ans=0;
        for(int i=1;i<=n;i++)
        {
            s[i].w=w[i],s[i].val=a[i];
        }
        sort(s+1,s+1+n,cmp);
        for(int i=1;i<=n;i++)
        {
            if(q>=s[i].w)
            {
                q-=s[i].w;
                ans+=s[i].val;
            }
        }
        if(pre[m]==ans) cnt++,cnt%=mod;
        return;
    }
    w[step]=1;
    dfs(step+1);
    w[step]=2;
    dfs(step+1);
    return;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(c==18)
        {
            int ans=1;
            for(int i=1;i<=n;i++) ans*=2,ans%=mod;
            cout<<ans<<'\n';
            continue;
        }
        cnt=0;
        dfs(1);
        cout<<cnt<<'\n';
    }
    return 0;
}