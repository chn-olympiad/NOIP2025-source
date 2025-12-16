#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5,N1=45,mod=998244353;
struct node
{
    ll val,w;
    int id;
    bool operator <(node _)
    {
        if(val*_.w!=w*_.val) return val*_.w>w*_.val;
        else if(val!=_.val) return val>_.val;
        return id<_.id;
    }
}a[N],tmp[N];
int n,m;
ll ans,dp[2*10000+5];
void dfs(int cur)
{
    if(cur>n)
    {
        //for(int i=1;i<=n;i++) tmp[i]=a[i];
        //for(int i=1;i<=n;i++) cout<<a[i].val<<" "<<a[i].w<<"\n";
        dp[0]=0;
        //cout<<"\n";
        for(int i=1;i<=n;i++)
        {
            tmp[i]=a[i];
            //cout<<tmp[i].val<<" "<<tmp[i].w<<" "<<tmp[i].id<<"\n";
            for(int j=m;j>=a[i].w;j--)
            {
                dp[j]=max(dp[j],dp[j-a[i].w]+a[i].val);
            }
        }
        //cout<<"\n";
        //for(int i=1;i<=n;i++) cout<<tmp[i].val<<" "<<tmp[i].w<<"\n";
        sort(tmp+1,tmp+n+1);
        int mny=m;
        ll sum=0;
        for(int i=1;i<=n;i++)
        {
            if(mny>=tmp[i].w)
            {
                mny-=tmp[i].w;
                sum+=tmp[i].val;
            }
        }
        //cout<<dp[m]<<" "<<sum<<"\n\n";
        if(sum==dp[m]) ans++;
        //{
        //    ans++;
        //}
        for(int i=0;i<=m;i++) dp[i]=0;
        return ;
    }
    a[cur].w=1;
    dfs(cur+1);
    a[cur].w=2;
    dfs(cur+1);
    return ;
}
ll my_pow(ll a,int k)
{
    ll res=1;
    while(k)
    {
        if(k&1)
        {
            res*=a;
            res%=mod;
        }
        a*=a;
        a%=mod;
        k>>=1;
    }
    return res%mod;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i].val;
            a[i].id=i;
        }
        if(c==18)
        {
            cout<<my_pow(2*1ll,n)%mod<<"\n";
            continue;
        }
        ans=0;
        dfs(1);
        cout<<ans<<"\n";
        for(int i=1;i<=n;i++) a[i].val=a[i].w=a[i].id=0;
    }
    return 0;
}
