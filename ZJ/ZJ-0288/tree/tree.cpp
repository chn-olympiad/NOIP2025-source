#include <bits/stdc++.h>
using namespace std;

// NOTICE IT IN FINAL SUBMISSION

#define cerr if(0)cout

constexpr int N = 4003;
long long dp[N][N], dpre[N];
vector<int> tree[N];
int sz[N];

int n, m;

long long maxi(long long a, long long b) {
	return a > b ? a : b;
}

bool cmp(const int &a, const int &b) {
	return sz[a] > sz[b];
}

void dfs(int cur) {
//	cerr << "call dfs(" << cur << ")\n";
	dp[cur][0] = 0;	// reachable
	sz[cur] = 1;
	for (auto &son : tree[cur]) {
		dfs(son);
		sz[cur] += sz[son];
	}
	
	sort(tree[cur].begin(), tree[cur].end(), cmp);
	
	for (auto &son : tree[cur]) {
		for (int i = 0; i <= sz[cur]-1; i++) dpre[i] = dp[cur][i];
		for (int j = 0; j <= sz[son]; j++) {
//			if (dp[son][j-1] < 0) continue;
			for (int i = 0; i <= j; i++) {	// i <= sz[cur]-1
				if (dpre[i] < 0) continue;
				cerr << "A Trying to update dp[" << cur << "][" << j << "] with dpRE[" << cur << "][" << i << "] and dp[" << son << "][" << j-1 << "]\n";
				if (dp[son][j] >= 0) dp[cur][j] = maxi(dp[cur][j], dpre[i] + dp[son][j]);
				if (j > 0 && dp[son][j-1] >= 0) dp[cur][j] = maxi(dp[cur][j], dpre[i] + dp[son][j-1]);	// -> always j-1 here?
			}
			// Subtree is unable to elevate it to even higher
			if (dp[son][j] >= 0) for (int i = j+1; i <= sz[cur]-1; i++) {
				if (dpre[i] < 0) continue;
				cerr << "B Trying to update dp[" << cur << "][" << j << "] with dpRE[" << cur << "][" << i << "] and dp[" << son << "][" << j << "]\n";
				dp[cur][i] = maxi(dp[cur][i], dpre[i] + dp[son][j]);
			}
		}
		// Larger component ...
		/*
		for (int j = sz[son]+1; j <= sz[cur]-1; j++) {
			if (dp[cur][j] < 0) continue;
			for (int i = 0; i <= sz[son]-1; i++) {
				dp[cur][j] = maxi(dp[cur][j], dpre[j] + dp[son][i]);
			}
		}
		*/
		// Also consider choosing giving up this branch
//		for (int i = sz[son]; i <= sz[cur]-1; i++) {
		for (int i = sz[cur]-1; i >= sz[son]; i--) {
			// -1 doesn't matter in this case
			cerr << "C Trying to update dp[" << cur << "][" << i << "] with dpRE[" << cur << "][" << (i-sz[son]) << "]\n";
			for (int j = 1; j <= sz[son]; j++) {
				dp[cur][i] = maxi(dp[cur][i], dpre[i-j]);
				if (dpre[i-j] >= 0) dp[cur][i] = maxi(dp[cur][i], dp[son][j-1]);
			}
//			dp[cur][i] = maxi(dp[cur][i], dpre[i-sz[son]]);
		}
		cerr << "Afterwards at " << son << ": dp[" << cur << "] = ";
		for (int i = 0; i <= sz[cur]-1; i++) {
			cerr << dp[cur][i] << ' ';
		}
		cerr << endl;
	}
	cerr << "dp[" << cur << "] = ";
	for (int i = 0; i <= sz[cur]-1; i++) {
		if (dp[cur][i] >= 0) dp[cur][i] += i+1;
		cerr << dp[cur][i] << ' ';
	}
	cerr << endl;
}

void subgroup() {
	cin>>n>>m;
	for (int i = 1; i <= n; i++) {
		// Unreachable state
		for (int j = 1; j <= n; j++) dp[i][j] = -1;
		tree[i].clear();
		sz[i] = 0;
	}
	for (int i = 2; i <= n; i++) {
		int u;
		cin>>u;
		tree[u].push_back(i);
	}
	dfs(1);
	long long ans = 0;
	for (int i = 0; i <= sz[1]-1; i++) {
		ans = maxi(ans, dp[1][i]);
	}
	cout<<ans<<'\n';
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	int t;
	cin>>t;
	for (int i = 1; i <= t; i++) subgroup();
	
	return 0;
}