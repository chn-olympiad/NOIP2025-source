#include <bits/stdc++.h>
using namespace std;
int n, m, t, res;
struct Node {
	int w, p, d;
	vector<int> son{};
	bool leveled;
} a[8010];
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	for(int i = 0; i < t; ++i) {
		cin >> n >> m;
		for(int j = 2; j <= n; ++j) {
			cin >> a[j].p;
			if(a[a[j].p].son.empty()) {
				Node tmp = a[j];
				while(tmp.p != 0 && !a[tmp.p].leveled) {
					++a[tmp.p].d;
					tmp = a[tmp.p];
					tmp.leveled = true;
				}
			}
			a[a[j].p].son.push_back(j);
		}
		for(int d = 0; d <= m; ++d) {
			for(int j = 2; j <= n; ++j) {
				if(a[j].d == d) {
					if(a[j].w == 0) a[j].w = a[a[j].p].w;
					a[a[j].p].w = max(a[j].w, a[a[j].p].w) + 1;
				}
			}
		}
		for(int j = 1; j <= n; ++j)
		{
			if(a[j].son.empty() && a[j].w != 0) continue;
			else res += a[j].w + 1;
		}
		cout << res << '\n';
	}
	return 0;
}
