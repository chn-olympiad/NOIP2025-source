// tree

#include <bits/stdc++.h>
using namespace std;
#define int long long

bool mbegin;

const int N = 8e3 + 10;
int gF[N][N], gG[N], n;
vector<int> gVec[N];

void Dfs(int x, int fa) {
	if (gVec[x].size() == 1 && fa) {
		gF[x][1] = 1; for (int i = 2; i <= n; i++) gF[x][i] = -1e9;
		return;
	}
	
	for (auto to : gVec[x]) {
		if (to == fa) continue;
		Dfs(to, x);
		
		for (int i = 0; i <= n; i++)
			gG[i] = -1e9;
		
		int mx = 0;
		for (int i = 0; i <= n; i++)
			mx = max(mx, gF[to][i]);
		
		for (int i = 0; i <= n; i++)
			gG[i] = max(gG[i], gF[x][i] + mx);
		
		mx = 0;
		for (int i = 0; i <= n; i++)
			mx = max(mx, gF[x][i]), gG[i] = max(gG[i], gF[to][i] + mx);
		
		for (int i = 0; i <= n; i++)
			gF[x][i] = max(gF[x][i], gG[i]), gG[i] = 0;
	}
	
	for (int i = n; i >= 1; i--)
		gF[x][i] = gF[x][i - 1];
	
	for (int i = n; i >= 1; i--)
		gF[x][i - 1] = max(gF[x][i - 1], gF[x][i]);
	
	for (int i = 0; i <= n; i++)
		gF[x][i] += (i + 1);
}

bool mend;

signed main() {
	freopen("tree.in", "r", stdin);
	freopne("tree.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	
	int t;
	cin >> t;
	
	while (t--) {
		int m;
		cin >> n >> m;
		
		for (int i = 0; i <= n; i++)
			for (int j = 0; j <= n; j++)
				gF[i][j] = -1e9;
		
		for (int i = 2; i <= n; i++) {
			int fa;
			cin >> fa;
			
			gVec[fa].push_back(i);
			gVec[i].push_back(fa);
		}
		
		Dfs(1, 0);
		
		int ans = 0;
		for (int i = 0; i <= n + 5; i++)
			ans = max(ans, gF[1][i]);
		
		cout << ans - 1 << endl;
		for (int i = 0; i <= n + 5; i++)
			gVec[i].clear();
	}
	
	// cerr << abs(&mend - &mbegin) / 1048576.0 << endl;
	return 0;
}
