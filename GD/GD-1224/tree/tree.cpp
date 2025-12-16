#include <bits/stdc++.h>
using namespace std;

int n, m;
long long ans;
int p[8100][20], dep[8100], zer[8100], siz[8100];
vector<int> edge[8100];


void fils(int x, long long &num) {
	for (auto i : edge[x])
		fils(i, num);
	num++;
}

long long dfs(int x, int cnt, int upd = 0) {
	if (edge[x].size() == 0) {
		if (cnt == 1) {
			ans += 1;
			zer[x] = x;
		}
	printf("%d %d\n", ans, x);
		return cnt - 1;
	}
	int scnt = edge[x].size();
	long long mx = 0;
	vector<int> sv, tv; 
	for (auto i : edge[x]) {
//		printf("COmpare %d %d %d %d %d\n", x, i, siz[i], dep[x], dep[upd]);
		if (siz[i] > dep[x] - dep[upd])
			tv.push_back(i);
		else {
			sv.push_back(i);
		}
	}
	sort(sv.begin(), sv.end(), [&](const int &a, const int &b) {
		return siz[a] < siz[b];
	});
	if (sv.size() == scnt)
		tv.push_back(*sv.end()), sv.erase(sv.end());
	int tcnt = 0;
	for (auto i : tv)
		mx = max(mx, dfs(i, ++tcnt, (sv.size() == 0 ? 0 : x)));
	for (auto i : sv) {
		fils(i, mx);
	}
	ans += mx + 2;
//	printf("%d %d %d \n", ans, x, mx + 2);
	return mx + 1;
}

void findep(int x) {
	for (auto i : edge[x])
		dep[i] = dep[x] + 1, findep(i);
}

void findsiz(int x) {
	for (auto i : edge[x])
		findsiz(i), siz[x] += siz[i];
	siz[x]++;
	return;
}

void solve() {
	memset(p, 0, sizeof(p));
	memset(siz, 0, sizeof(siz));
	memset(dep, 0, sizeof(dep));
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++)
		edge[i].clear();
	for (int i = 2; i <= n; i++)
		scanf("%d", &p[i][0]), edge[p[i][0]].push_back(i);
	dep[1] = 1;
	findep(1);
	findsiz(1);
	ans = 0;
	dfs(1, 0);
	printf("%lld\n", ans);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	scanf("%d", &t);
	while (t--) {
		solve();
	}	
} 
