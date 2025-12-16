#include <bits/stdc++.h>

using namespace std;

constexpr int N = 8005;

int head[N], cnt = 0;
int n, m, fa[N], val[N], mex_var[N], answer = 0;

struct Edge {
	int to, next;
} e[N << 1];

void AddEdge(int u, int v) {
	e[cnt].to = v;
	e[cnt].next = head[u];
	head[u] = cnt++;
}

bitset<N> Calc(int u) {
	bitset<N> st = 0;
	st[val[u]] = 1;
	
	for (int i = head[u]; ~i; i = e[i].next) {
		int v = e[i].to;
		bitset<N> tmp = Calc(v);
		st |= tmp;
	}
	
	
	int mex = 0;
	while (st[mex] == 1) mex++;
	
	mex_var[u] = mex;
	
	return st;
}

void Fill(int u) {
	// cout << "Done\n";
	if (u > n) {
		// #ifdef DEBUG
		// for (int i = 1; i <= n; i++) {
		// 	cout << val[i] << " \n"[i == n];
		// }
		// // cout << sum << "\n\n";
		// #endif
		
		Calc(1);
		int sum = 0;
		for (int i = 1; i <= n; i++)
			sum += mex_var[i];
		answer = max(answer, sum);
		
		
		return;
	}
	
	for (int i = 0; i < n; i++) {
		val[u] = i;
		Fill(u + 1);
	}
}

void Solve() {
	memset(head, -1, sizeof(head));
	cnt = 0;
	
	cin >> n >> m;
	
	for (int i = 2; i <= n; i++) {
		cin >> fa[i];
		AddEdge(fa[i], i);
	}
	
	answer = 0;
	Fill(1);
	
	cout << answer << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int test_case;
	cin >> test_case;
	
	while (test_case--)
		Solve();
	
	return 0;
}