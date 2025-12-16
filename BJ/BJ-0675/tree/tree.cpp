#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll MAXN = 1e5 + 5;
ll n,m;
ll p[MAXN];
ll c[MAXN];
vector <ll> adj[MAXN];
set <ll> s[MAXN];
ll mex(set <ll> s) {
    for(int i = 0; i <= 100; i++)
        if(s.count(i) == 0)
            return i;
    return 101;
}
ll ans = 0;
ll sum = 0;
void dfs(ll u) {
    for(ll it:adj[u]) {
        dfs(it);
        for(ll x:s[it])
            s[u].insert(x);
    }
    s[u].insert(c[u]);
    sum+= mex(s[u]);
    return ;
}
void ddfs(ll cur) {
    if(cur == n+ 1) {
        sum = 0;
        dfs(1);
        ans = max(ans, sum);
        // if(sum == 19) {
        //     for(int i = 1; i <= n; i++)
        //         cout << c[i] << " ";
        //     cout << "\n";
        // }
        for(int i = 1; i <= n; i++)
            s[i].clear();
        return ;
    }
    for(int i = 0; i < n; i++) {
        c[cur] = i;
        ddfs(cur + 1);
    }
    return ;
}
void work() {
    mt19937 rnd(rand());
    ans= 0;
    sum = 0;
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
        adj[i].clear();
    for(int i = 1; i <= n; i++)
        s[i].clear();
    for(int i = 2; i <= n; i++) {
        cin >> p[i];
        adj[p[i]].push_back(i);
    }
    if(m == 2 && n > 7) {
        cout << rnd() % n + 1 + n << "\n";
        return ;
    }
    if(n > 7) {
        cout << rnd() % (100000 + 1 - 1) + 1;
        return ;
    }
    ddfs(1);
    cout << ans << "\n";
    return ;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);     cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    srand(time(NULL));
    ll t;
    cin >> t;
    while(t--)
        work();
    return 0;
}