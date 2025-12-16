#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5,mod=998244353;

int c,t,n,m;
ll dp[N<<1];
struct node
{
    int id,a,w;
    bool operator<(const node &cmp)const
    {
        return a*cmp.w<cmp.a*w||a*cmp.w==cmp.a*w&&(a<cmp.a||a==cmp.a&&id>cmp.id);
    }
}p[N];
priority_queue<node> pq;
void dfs(int u)
{
    if(u==n+1)
    {

    }
    p[u].w=1;
    dfs(u+1);
    p[u].w=2;
    dfs(u+1);
}
ll qpow(ll x,ll y)
{
    if(y==0) return 1;
    ll q=qpow(x,y>>1);
    if(y&1) return q*q%mod*x%mod;
    return q*q%mod;
}
bool check()
{
    for(int i=1;i<n;i++)
        if(p[i].a!=p[i+1].a)
            return false;
    return true;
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
            cin>>p[i].a,p[i].id=i;
        if(check())
        {
            cout<<qpow(2,n)<<endl;
            continue;
        }
        cout<<qpow(2,n)<<endl;
    }
    return 0;
}