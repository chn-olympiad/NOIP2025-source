#include<bits/stdc++.h>
using namespace std;
const long long MAXN = 8e3+10;
long long t, n, m, ans;
struct node {
	int parent = 0, value = 0, lowest = -1, depth = 0, has_son = 0;
} nodes[MAXN];
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> t;
	while(t--) {
		cin >> n >> m;
		nodes[1].parent = 0, nodes[1].depth = 0;
		for(int i = 2; i <= n + 1; ++i) {
			cin >> nodes[i].parent;
			nodes[i].depth = nodes[nodes[i].parent].depth + 1;
			nodes[nodes[i].parent].has_son = 1;
		}
		for(int i = 0; i < m; ++i) {
			for(int j = 1; j <= n; ++j) {
				if(nodes[i].has_son == 0 && nodes[i].value == 0) continue;
				nodes[i].value = nodes[nodes[i].parent].lowest + 1;
				nodes[nodes[i].parent].lowest = nodes[i].value;
			}
		}
		for(int i = 1; i <= n; ++i) ans += nodes[i].value;
		cout << ans << endl;
	}
	return 0;
}