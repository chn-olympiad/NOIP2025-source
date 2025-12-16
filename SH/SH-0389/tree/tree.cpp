#include<iostream>
#include<fstream>
#include<vector>
std::ifstream fin("tree.in");
std::ofstream fout("tree.out");

int p[8005];
std::vector<int> son[8005];
int va[8005];
std::vector<int> all[8005];
int app[8005]; int n, m;

void dfs(int x) {
	for (auto v : son[x]) {
		all[x].push_back(v);
		dfs(v);
		for (auto u : all[v]) {
			all[x].push_back(u);
		}
	}
}

void solve() {
	fin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		all[i].clear(), son[i].clear(); va[i] = 0;
	}
	for (int i = 2; i <= n; ++i) {
		fin >> p[i]; son[p[i]].push_back(i);
	}
	dfs(1); long long ans = 0;
	while (1) {
		long long tem = 0;
		for (int i = 1; i <= n; ++i) {
			for (int j = 0; j <= n; ++j) app[j] = 0;
			for (auto v : all[i]) {
				app[va[v]]++;
			}
			if (i!=1) app[va[i]] = true;
			for (int j = 0; j <= n; ++j) {
				if (!app[j]) {
					if (i == 1) tem += j+1;
					else tem += j;
					break;
				}
			}
		}
		ans = std::max(ans, tem);
		bool flag = false;
		for(int i = 2; i <= n; ++i) {
			if (va[i] != n-2) {
				va[i]++; flag = true; break;
			}
			else va[i] = 0;
		}
		if (!flag) break;
	}
	fout << ans <<"\n";
}

int main() {
	int t; fin >> t;
	while (t --> 0) {
		solve();
	}
}

