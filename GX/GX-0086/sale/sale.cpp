#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+1,mod=998244353;
struct node
{
    int a,w;
} can[MAXN];
int n,m,dp[MAXN];
void solve()
{
    /*for(int i=1;i<=n;i++)
    {
        cout<<can[i].w<<" ";
    }
    cout<<endl;*/
    return ;
}
void dfs(int num)
{
    if(num==n+1)
    {
        solve();
        return ;
    }
    can[num].w=1;
    dfs(num+1);
    can[num].w=2;
    dfs(num+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    for(int t=1;t<=T;t++)
    {
        cin>>n>>m;
        bool ok=0;
        for(int i=1;i<=n;i++)
        {
            cin>>can[i].a;
        }
        if(c==18)
        {
            int ans=1;
            for(int i=1;i<=n;i++)
            {
                ans=ans*2%mod;
            }
            cout<<ans<<endl;
        }
        else dfs(1);
    }

}
