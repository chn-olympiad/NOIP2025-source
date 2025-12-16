#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i ++ )
#define repf(i, a, b) for(int i = (a); i >= (b); i -- )
#define ls cur << 1
#define rs cur << 1 | 1
typedef long long ll;
using namespace std;
const int N = 1e5 + 10;
vector<int> v[100];
int a[100]; int n,m; int ans = 0; int res = 0;
bool t[20][20];
void dfs(int u)
{
    t[u][a[u]] = 1;
    for(auto x : v[u])
    {
        dfs(x);
        rep(i, 0, n) t[u][i] |= t[x][i];
    }
    rep(i, 0, n) if(! t[u][i]) {ans += i; break;}
}
void df(int x)
{
    if(x == n + 1)
    {
        memset(t, 0, sizeof t);
        ans = 0;
        dfs(1);
        res = max(res, ans);
        return;
    }
    rep(i, 0, n)
    {
        a[x] = i;
        df(x + 1);
    }
}
int main()
{
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t; cin >> t;
    while(t -- )
    {
        cin>>n>>m;
        rep(i, 1, n) v[i].clear();
        rep(i, 2, n) 
        {
            int x; cin >> x;
            v[x].push_back(i);
        }
        res = 0;
        df(1);
        cout << res << '\n';
    }
    return 0;
}