#include <bits/stdc++.h>

#define debug(x) (cout << #x << " " << x << "\n")

using namespace std;

using ll = long long;

const int N = 1e4 + 5;

ll T, n, m, ans, tmp[N];

bool vis[N];

vector<ll> nbr[N];

void DFS(ll cur) {
    vis[tmp[cur]] = 1;
    for (auto nxt : nbr[cur]) {
        DFS(nxt);
    }
}

void update() {
    ll sum = 0;
    for (ll i = 1; i <= n; i++) {
        for (ll j = 0; j <= n; j++) vis[j] = 0;
        DFS(i);
        for (ll j = 0; j <= n; j++) if (!vis[j]) {
            sum += j;
            break;
        }
    }
    ans = max(ans, sum);
}

void dfs(ll cur) {
    if (cur == n + 1) return update(), void();
    for (ll i = 0; i <= n; i++) {
        tmp[cur] = i;
        dfs(cur + 1);
    }
}

void solve() {
    ans = 0;
    for (ll i = 0; i <= n; i++) vis[i] = 0;
    for (auto nxt1 : nbr[1]) {
        ll cnt = 0;
        for (auto nxt2 : nbr[nxt1]) {
            if (!cnt) ++ ans;
            vis[cnt ++] = 1;
        }
        vis[cnt ++] = 1;
        ans += cnt;
    }
    ll ef = 1;
    for (ll i = 0; i <= n; i++) if (!vis[i]) {
        if (!ef) {
            ans += i;
            break;
        }
        -- ef;
    }
    cout << ans << "\n";
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> T;
    while (T --) {
        cin >> n >> m;
        for (ll i = 1; i <= n; i++) nbr[i].clear();
        ans = -1e18;
        for (ll i = 2, p; i <= n; i++) {
            cin >> p;
            nbr[p].emplace_back(i);
        }
        if (n > 7) {
            solve();
            continue;
        }
        dfs(1);
        cout << ans << "\n";
    }
	return 0;
}
