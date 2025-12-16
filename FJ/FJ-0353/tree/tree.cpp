#include <cstdio>
#include <vector>
#include <iostream>
using namespace std;

struct node {
	int parent, weight = 0;
	long long value = 0;
	bool has_child = false;
};

int main() {
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(nullptr);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t, n, m;
	cin >> t;
	while (t --) {
		cin >> n >> m;
		vector<node> nodes(n + 1);
		nodes[1].parent = 0;
		for (int i = 2; i <= n; i ++) {
			cin >> nodes[i].parent;
			nodes[nodes[i].parent].has_child = true;
		}
		int last_parent = 0;
		int ans = 0;
		for (int i = n; i >= 1; i --) {
			if (last_parent == nodes[i].parent) {
				if (!nodes[i].weight) nodes[i].weight = nodes[i + 1].weight + 1;
				else  nodes[i].value = nodes[i].weight + 1;
			} else {
				last_parent = nodes[i].parent;
				if (!nodes[i].has_child) nodes[i].value = 1;
				else nodes[i].value = nodes[i].weight + 1;
			}
			nodes[nodes[i].parent].weight = nodes[i].weight + 1;
			ans += nodes[i].value;
		}
//		for (int i = n; i >= 1; i --)
//			cout << nodes[i].parent << " " << nodes[i].weight << " " << nodes[i].value << endl;
		cout << ans << endl;
	}
	return 0;
}

