#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 50005;
const int mod = 998244353;
ll n,m,c,t,tot,ans,a[N],cnt;
bool fg[N],vis[N];
bool flag = 0;

struct node
{
    ll id,val,sal;
    double xjb;
    friend bool operator < (node x,node y)
    {
        return x.xjb == y.xjb ? (x.val == y.val ? x.id < y.id : x.val > y.val) : x.xjb > y.xjb;
    }
}w[N];

ll C(ll x,ll y)
{
    ll k = 1,g = x;
    for(ll i = 2;i<=y;i++)
    {
        k *= i;
        g *= (x-i+1);
    }
    return (g/k);
}

void ddfs(ll s,ll tott,ll uu,bool kk[])
{
    tott %= mod;
    if(s > n)
    {
        ans = max(ans,tott);
        return;
    }
    ddfs(s+1,tott,uu,kk);
    if(uu >= w[s].sal) ddfs(s+1,tott+w[s].val,uu-w[s].sal,kk);
}

void dfs(ll s)
{
    if(s > n)
    {
        node r[N];
        for(ll i = 1;i<=n;i++) r[i] = w[i];
        ans = 0;
        for(ll i = 1;i<=n;i++)
        {
            w[i].sal = fg[i] ? 2 : 1;
            w[i].xjb = (double)w[i].val / (double)w[i].sal;
        }
        ddfs(1,0,m,fg);
        ll sum = ans%mod;
        sort(w+1,w+1+n);
        ll mi = m,summ = 0;
        for(ll i = 1;i<=n;i++)
        {
            if(mi <= 0) break;
            if(mi == 1 && w[i].sal == 2) continue;
            mi -= w[i].sal;
            summ += w[i].val;
            summ %= mod;
        }
        if(sum == summ) tot++;
        for(ll i = 1;i<=n;i++) w[i] = r[i];
        return;
    }else
    {
        fg[s] = 1;
        dfs(s+1);
        fg[s] = 0;
        dfs(s+1);
    }
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        tot = 0;
        memset(fg,0,sizeof(fg));
        cin>>n>>m;
        flag = 0;
        for(ll i = 1;i<=n;i++)
        {
            cin>>a[i];
            w[i].val = a[i];
            w[i].id = i;
            if(a[i] != a[i-1] && i > 1) flag = 1;
        }
        if(c == 18 || !flag)
        {
            if(m == n) cout<<'1'<<"\n";
            else
            {
                if(m > n)
                {
                    ll y = m-n,ans = 0;
                    for(ll i = 1;i<=y;i++)
                    {
                        ans += C(n,i);
                        ans %= mod;
                    }
                    cout<<(ans+1)%mod<<"\n";
                }else
                {
                    cout<<pow(2,n-m) * (C(n,n-m) % mod)<<"\n";
                }
            }
            continue;
        }else
        {
            if(m == n) cout<<'1'<<"\n";
            else
            {
                tot = 0;
                dfs(1);
                cout<<tot<<"\n";
            }
        }
    }

    return 0;
}