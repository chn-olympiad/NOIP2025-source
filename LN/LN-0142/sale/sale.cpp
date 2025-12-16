#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
const int N = 5e3+10;
ll ret = 0,dp[N<<1];
int n,m,c,t;
struct node{int a,w,p;}f[N];
bool operator< (const node &a,const node &b)
{
    if(a.a*b.w!=b.a*a.w)return a.a*b.w<b.a*a.w;
    else if(a.a!=b.a)return a.a<b.a;
    else return a.p>b.p;
}
priority_queue<node>q;
vector<node>tmp;
void dfs(int c)
{
    if(c==n+1)
    {
        ll now= 0,rm = m;
        while(!q.empty())q.pop();
        for(node cur:tmp)q.push(cur);
        while(!q.empty())
        {
            node cur = q.top();
            q.pop();
            if(rm>=cur.w)rm-=cur.w,now+=cur.a;
            else continue;
        }
        memset(dp,0,sizeof(dp));
        for(int i = 1;i<=n;i++)
            for(int j = m;j>=f[i].w;j--)
                dp[j] = max(dp[j],dp[j-f[i].w]+f[i].a);
        if(dp[m]==now)ret++;
        return;
    }
    f[c].w = 1;
    tmp.push_back(f[c]);
    dfs(c+1);
    tmp.pop_back();
    f[c].w = 2;
    tmp.push_back(f[c]);
    dfs(c+1);
    tmp.pop_back();
    f[c].w = 0;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        ret = 0;
        scanf("%d%d",&n,&m);
        for(int i = 1;i<=n;i++)scanf("%d",&f[i].a),f[i].p = i;
        dfs(1);
        printf("%lld\n",ret);
    }
    return 0;
}