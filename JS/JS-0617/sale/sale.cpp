#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=30;
int a[N];
int w[N];
int dp[N][N];
int n,m;
struct node
{
    int yuan,pos;
} t[N];
bool cmp(node a,node b)
{
    if (a.yuan*w[b.pos]==b.yuan*w[a.pos])
    {
        if (a.yuan==b.yuan) return a.pos<b.pos;
        return a.yuan>b.yuan;
    }
    return a.yuan*w[b.pos]>b.yuan*w[a.pos];
}
int Dp()
{
    memset(dp,0,sizeof dp);
    for (int i=1; i<=n; i++)
    {
        for (int j=m; j>=w[t[i].pos]; j--)
        {
            dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[t[i].pos]]+t[i].yuan);
            // cout<<"i"<<i<<" j"<<j<<" dp"<<dp[i][j]<<" w"<<m<<endl;
        }
    }
    return dp[n][m];
}
int ans;
void check()
{
    for (int i=1; i<=n; i++)
    {
        //cout<<w[i]<<" ";
        t[i].yuan=a[i];
        t[i].pos=i;
    }
    sort(t+1,t+1+n,cmp);
    //cout<<endl;
    int ans1=0,yu=m;
    for (int i=1; i<=n; i++)
    {
        //cout<<t[i].pos<<" ";
        if (yu>=w[t[i].pos])
        {
            yu-=w[t[i].pos];
            ans1+=t[i].yuan;
        }
    }
    //cout<<endl;
    int ans2=Dp();
    //cout<<ans1<<" "<<ans2<<endl;
    if (ans1>=ans2) ans++;
    return ;
}
void dfs(int u)
{
    if (u==n+1)
    {
        check();
        return ;
    }
    w[u]=1;
    dfs(u+1);
    w[u]=2;
    dfs(u+1);
}
void solve()
{
    memset(a,0,sizeof a);
    memset(w,0,sizeof w);
    memset(t,0,sizeof t);
    ans=0;
    cin>>n>>m;
    for (int i=1; i<=n; i++)
    {
        cin>>a[i];
    }
    dfs(1);
    cout<<ans<<endl;
    for (int i=1; i<=n; i++)
    {
        a[i]=0;
    }
}
signed main()
{
    /*

    */
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while (t--)
    {
        solve();
    }
    return 0;
}
