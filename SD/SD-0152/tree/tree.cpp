/*
10:29 begin
*/
#include <bits/stdc++.h>
#define ll long long
#define mnk(i, A, B) for(int i = A; i <= B; i ++)
#define pk push_back
using namespace std;

const int N = 50005;
const int MOD = 998244353;
int sz[N], n, m, a[N], dep[N], sum[N];
ll ans;
vector<int> e[N];

bool cmp(int x, int y) { return sz[x] > sz[y]; }

void dfs(int now) {
	sz[now] = 1;
	for(auto to: e[now]) {
		dep[to] = dep[now] + 1;
		dfs(to); sz[now] += sz[to];
	}
	sort(e[now].begin(), e[now].end(), cmp);
}
int sol(int now) {
	sum[now] = 0;
	a[now] = 0;
	for(auto to: e[now]) { sol(to); break; }
	for(auto to: e[now]) {
		if(a[to] != -1) { sum[now] += sum[to], a[now] = a[to] + 1; continue; }
		sol(to);
		if(sz[to] * (dep[now] + 1) >= sum[to]) a[now] += sz[to];
		else sum[now] += sum[to];
	}
	sum[now] += a[now] + 1;
}
void solve() {
	cin >> n >> m;
	ans = 0;
	mnk(i, 1, n) e[i].clear(), a[i] = -1;
	mnk(i, 2, n) {
		int f; cin >> f;
		e[f].pk(i);
	}
	dfs(1); sol(1);
	cout << sum[1] << '\n';
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0), cout.tie(0);
    int T; cin >> T; while(T --) solve();
    return 0;
}
