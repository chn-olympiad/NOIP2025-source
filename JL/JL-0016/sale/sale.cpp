#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
int w[100005],a[100005];
int n,m;
struct node
{
    int w,a,id;
    bool operator < (const node &o) const
    {
        if(w*o.a!=o.w*a)  return w*o.a>o.w*a;
        else if(w!=o.w) return w>o.w;
        else    return id<o.id;
    }
};
node x[100005];
vector<node> v;
ll dp[30];
int mx,ans;
void dfs(int len)
{
    if(len>n)
    {
        v.clear();
        for(int i=1;i<=n;i++)
            v.push_back(x[i]);
        sort(v.begin(),v.end());
        int m1=m,all=0;
        for(int i=0;i<(int)v.size();i++)
        {
            if(m1>=v[i].a)   m1-=v[i].a,all+=v[i].w;
            // cout<<v[i].w<<" ";
        }
        for(int i=0;i<=m;i++)
            dp[i]=0;
        for(int i=1;i<=n;i++)
            for(int j=m;j>=x[i].a;j--)
                dp[j]=max(dp[j],dp[j-x[i].a]+x[i].w);
        if(all==dp[m]) ans++;
        return;
    }
    x[len].w=w[len],x[len].id=len;
    x[len].a=1;
    dfs(len+1);
    x[len].a=2;
    dfs(len+1);
}
void solve1()
{
    for(int i=1;i<=n;i++)
        cin>>w[i];
    dfs(1);
    cout<<ans<<"\n";
    ans=0;
}
constexpr int mod=998244353;
ll f_pow(int x,ll k)
{
    ll res=1;
    for(;k;k>>=1,x=1ll*x*x%mod)
        if(k&1) res=1ll*res*x%mod;
    return res;
}
void solve2()
{
    if(m!=2)
    {
        cout<<f_pow(2,n)<<"\n";
        return;
    }
    sort(w+1,w+n+1,greater<int>());
    ll ans=f_pow(2,n);
    if(w[2]+w[3]<w[1])
    {
        ans=(ans-f_pow(2,n-1)+mod)%mod,cout<<ans<<"\n";
        return;
    }
    int c=0;
    for(int i=n;i>2;i--)
    {
        if(w[i]+w[2]<w[1])  c++;
        else    break;
    }
    ans=(ans-f_pow(2,c)+mod)%mod;
    c=0;
    for(int i=n;i>3;i--)
    {
        if(w[i]+w[3]<w[1])  c++;
        else    break;
    }
    ans=(ans-f_pow(2,c)+mod)%mod;
    cout<<ans<<"\n";
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>m;
        if(n<=10)   solve1();
        else    solve2();
    }
    
    return 0;
}