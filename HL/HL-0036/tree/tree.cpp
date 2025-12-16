#include <cstdio>
#include <vector>
using namespace std;

struct node {
	vector<int> to;
} nodes[20004];
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t; scanf("%d", &t);
	while (t--) {
		int n, m; scanf("%d%d", &n, &m);
		printf("%d %d\n", n, m);
		for (int u = 1; u < n; u++) {
			int v; scanf("%d", &v);
			nodes[u].to.push_back(v);
			nodes[v].to.push_back(u);
		}
	}
}