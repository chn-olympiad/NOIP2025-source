#include<bits/stdc++.h>
using namespace std;
const int N = 8001;

struct Node{
	vector<int> c;
	long long v;
}node[N];

int t, n, m, p[N];
long long ans;

void work(int i) {
	long long mx = 0;
	for (int c: node[i].c) {
		work(c);
		ans += node[c].v;
		mx = max(mx, node[c].v);
	}
	if (node[i].c.size() != 0) ++ans;
	node[i].v = mx + node[i].c.size();
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while (t --> 0) {
		for (int i = 1; i <= n; ++i) node[i].c.clear(), node[i].v = 0;
		ans = 0;
		scanf("%d%d", &n, &m);
		for (int i = 2; i <= n; ++i) scanf("%d", &p[i]), node[p[i]].c.push_back(i);
		work(1);
		ans += node[1].v + 1;
		printf("%lld\n", ans);
	}
	return 0;
}

