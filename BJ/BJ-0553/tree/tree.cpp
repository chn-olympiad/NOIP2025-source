#include<cstdio>
#include<cstring>
#include<vector>
const int N = 18;
int t;
int n, m;
std::vector<int> g[N];
//int f[N][1<<N+1];
//void dfs(int x) {
	//if (g[x].size() == 0) {
		//f[x][1<<0] = 1;
		//for (int i = 1; i <= n; ++i)
			//f[x][1<<i] = 0;
		//return ;
	//}
	//f[x][0] = 0;
	//for (auto y : g[x]) {
		//dfs(y);
		//for (int s = 0; s < (1 << n + 1); ++s) {
			//for (int s1 = s; s1; s1 = (s1 - 1) & s) {
				//f[x][s] = std::max(f[x][s], f[x][s ^ s1] + 
			//}
		//}
	//}
//}

int plan[N];
int box[N];
void qiu(int x) {
	box[plan[x]] = 1;
	for (auto y : g[x]) {
		qiu(y);
	}
}
int solve() {
	int sum = 0;
	for (int i = 1; i <= n; ++i) {
		memset(box, 0, sizeof(box));
		qiu(i);
		for (int j = 0; j <= n; ++j) {
			if (!box[j]) {
				sum += j;
				break;
			}
		}
	}
	return sum;
}
int ans = 0;
void dfs(int x) {
	if (x == n + 1) {
		ans = std::max(ans, solve());
		return ;
	}
	for (int i = 0; i <= n; ++i) {
		plan[x] = i;
		dfs(x + 1);
	}
}
void work() {
	//memset(f, -0x3f, sizeof(f));
	ans = 0;
	dfs(1);
	printf("%d\n", ans);
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	//printf("%ld\n", sizeof(f) / 1024 / 1024);
	scanf("%d", &t);
	while (t--) {
		scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; ++i)
			g[i].clear();
		for (int i = 2; i <= n; ++i) {
			int u;
			scanf("%d", &u);
			g[u].push_back(i);
		}
		work();
	}
	return 0;
}