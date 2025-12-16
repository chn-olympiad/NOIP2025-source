#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef pair<ll,ll> P;

#define all(x)  x.begin(),x.end()
#define FOR(i,a,n) for(ll i = a;i < n;i ++ )
#define FORE(i,a,n) FOR(i,a,n+1)

const ll maxn = 2e5 + 10;
const ll INF = 1e18;
const ll mod = 998244353;

ll num[8010],ans;
vector<ll> edge[8010];
ll dep[8010];

ll gans(vector<ll> vl)
{
    map<ll,ll> mp;
    for(ll a:vl)mp[a] ++ ;
    ll mx = *max_element(all(vl));
    FORE(i,0,mx+1)if(mp[i] == 0)return i;
    return mx+1;
}

vector<ll> u(vector<ll>v)
{
    map<ll,ll> mp;
    for(ll x:v)mp[x] ++ ;
    vector<ll> k;
    for(P x:mp)k.push_back(x.first);
    return k;
}

vector<ll> check(ll x)
{
    vector<ll> nm;
    for(ll v:edge[x])
    {
        if(dep[v] < dep[x])continue;
        vector<ll> k = check(v);
        for(ll g:k)nm.push_back(g);
    }
    nm.push_back(num[x]);
    nm = u(nm);
    return nm;
}

void get_depth(ll x,ll fa)
{
    for(ll v:edge[x])
    {
        if(v != fa)
        {
            dep[v] = dep[x] + 1;
            get_depth(v,x);
        }
    }
}

void dfs(ll stp,ll n)
{
    if(stp == n)
    {
        ans = max(ans,gans(check(0)));
        return;
    }
    FORE(i,0,n)
    {
        num[stp] = i;
        dfs(stp+1,n);
    }
    return;
}

void solve()
{
    ll n,m;
    cin >> n >> m;
    FOR(i,0,n)edge[i].clear();
    FOR(i,1,n)
    {
        ll x;
        cin >> x;
        x--;
        edge[i].push_back(x);
        edge[x].push_back(i);
    }
    FOR(i,0,n)dep[i] = 0;
    get_depth(0,-1);
    ans = 0;
    memset(num,0,sizeof(num));
    dfs(0,n);
    cout << ans << endl;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ll t;
    cin >> t ;
    while(t--)solve();
    return 0;
}
