#include <iostream>
#include <fstream>
#include <algorithm>
#include <vector>
#include <cstring>
using namespace std;
using i64 = long long;
ifstream fin("tree.in");
ofstream fout("tree.out");
const int MAXN = 15;
int p[MAXN];
vector<int> G[MAXN];
int num[MAXN];
int have[MAXN][MAXN];
i64 dfs(int u, int fa) {
	have[u][num[u]] = 1;
	i64 res = 0;
	for (int v : G[u]) {
		if (v == fa) continue;
		res += dfs(v, u);
		for (int i = 1; i <= 8; ++i) have[u][i] |= have[v][i];
	}
	for (int i = 1; i <= 8; ++i)
		if (have[u][i] == 0) {
			res += i;
			break;
		}
	return res;
}
i64 solve() {
	i64 ans = 0;
	for (int a = 0; a <= 8; ++a)
		for (int b = 0; b <= 8; ++b)
			for (int c = 0; c <= 8; ++c)
				for (int d = 0; d <= 8; ++d)
					for (int e = 0; e <= 8; ++e)
						for (int f = 0; f <= 8; ++f)
							for (int g = 1; g <= 8; ++g) {
								memset(have, 0, sizeof(have));
								num[1] = a;
								num[2] = b;
								num[3] = c;
								num[4] = d;
								num[5] = e;
								num[6] = f;
								num[7] = g;
							 	ans = max(ans, dfs(1, 0));
							}
	return ans;
}
int main() {
	int t;
	fin >> t;
	while (t--) {
		for (int i = 1; i <= 10; ++i) G[i].clear();
		memset(have, 0, sizeof(have));
		memset(num, 0, sizeof(num)); 
		int n, m;
		fin >> n >> m;
		for (int i = 2; i <= n; ++i) {
			fin >> p[i];
			G[p[i]].push_back(i);
		}
		fout << solve() << "\n";
	}
	return 0;
} 
