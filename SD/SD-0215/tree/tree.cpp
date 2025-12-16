//Away From OI -- @Trubiacy_
#include <bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define pii pair<int, int>
#define pb push_back
using namespace std;

namespace Tbc {
	const int N = 8000 + 29;
	int n, m, mex[N], data[N];
	int sz[N], fa[N];
	vector<int> a[N];
	
	void topo() {
		queue<int> q;
		int oud[N];
		rep (i, 1, n) {
			oud[i] = a[i].size();
			sz[i] = 0;
			if (!oud[i]) {
				q.push(i);
				sz[i] = 1;
			}
		}
		while (q.size()) {
			int u = q.front(); q.pop();
			oud[fa[u]]--;
			sz[fa[u]] += sz[u];
			if (!oud[fa[u]]) q.push(fa[u]);
		}
	}
	
	int dfs(int u, int x) {
		if (a[u].empty()) {
			data[u] = x;
			mex[u] = x == 0 ? 1 : 0;
			return x;
		}
		int cnt = 0;
		for (auto v : a[u]) {
			cnt = dfs(v, cnt) + 1;
			data[u] = max(data[u], cnt);
		}
		mex[u] = data[u] + 1;
		return data[u];
	}
	
	bool cmp(int x, int y) {
		return sz[x] > sz[y];
	}
	
	void clear() {
		rep (i, 1, n) {
			a[i].clear();
			mex[i] = 0;
			data[i] = 0;
		}
	}

	void solve() {
		cin >> n >> m;
		clear();
		rep (i, 2, n) {
			int x; cin >> x;
			fa[i] = x;
			a[x].pb(i);
		} 
		topo();
		rep (i, 1, n) sort(a[i].begin(), a[i].end(), cmp);
		dfs(1, 0);
		int ans = 0;
		rep (i, 1, n) {
//			cout << i << " " << mex[i] << endl;
			ans += mex[i];	
		}
		cout << ans << endl; 
	}
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int Trubiacy_ = 1;
	cin >> Trubiacy_;
	while (Trubiacy_--) Tbc::solve();
	return 0;
}
/*
T1 写过游记了
T2 默写过歌词了
T4 写过退役记了
T3 不知道该干啥了……
那就……喵喵喵？ 
给大家开个盒吧
我的洛谷 uid 是 750535 用户名为 Trubiacy_ 
我的 CodeForces 账号是 Trubiacy（这个号被某 Ag 佬入侵过所以 rating 奇高） 和 Tracy_Star 
我的 Atcoder 账号是 Trubiacy
我的博客地址是 Trubiacy.github.io
我还有个旧博客地址在 cnblogs.com/Trubiacy
嗯开盒环节就到这里（ 
*/ 

