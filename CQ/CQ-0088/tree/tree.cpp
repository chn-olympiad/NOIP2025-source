#include <bits/stdc++.h>

using namespace std;

const int N = 365;
const int M = 8010;

int t, n, m;
int p[M], Size[M];
vector<int> E[M];
int dp[N][N][N];
int Mx[3][N][N];

void dfs(int x) {
	Size[x] = 1;
	dp[x][0][1] = 0;
	for (int i = 0; i < (int)E[x].size(); i ++) {
		int j = E[x][i];
		dfs(j);
		for (int I = 0; I <= max(Size[x], Size[j]); I ++) {
			for (int J = 0; J <= Size[x] + Size[j]; J ++) {
				Mx[0][I][J] = Mx[1][I][J] = -1e9;
				Mx[2][I][J] = -1e9;
			}
		}
		for (int I = 0; I <= Size[x]; I ++) {
			for (int J = 0; J <= Size[x]; J ++) {
				Mx[0][I][J] = max(Mx[0][I][J], dp[x][I][J]);
			}
		}
		for (int I = 0; I <= Size[j]; I ++) {
			for (int J = 0; J <= Size[j]; J ++) {
				Mx[1][I][J] = max(Mx[1][I][J], dp[j][I][J]);
			}
		}
		for (int I = 1; I <= max(Size[x], Size[j]); I ++) {
			for (int J = 0; J <= Size[x]; J ++) {
				Mx[0][I][J] = max(Mx[0][I][J], Mx[0][I - 1][J]);
			}
		}
		for (int I = 1; I <= max(Size[x], Size[j]); I ++) {
			for (int J = 0; J <= Size[j]; J ++) {
				Mx[1][I][J] = max(Mx[1][I][J], Mx[1][I - 1][J]);
			}
		}
		for (int I = 0; I <= Size[x]; I ++) {
			for (int J = 0; J <= Size[x]; J ++) {
				for (int K = 0; K <= Size[j]; K ++) {
					Mx[2][I][J + K] = max(Mx[2][I][J + K], dp[x][I][J] + Mx[1][I][K]);
				}
			}
		}
		for (int I = 0; I <= Size[j]; I ++) {
			for (int J = 0; J <= Size[j]; J ++) {
				for (int K = 0; K <= Size[x]; K ++) {
					Mx[2][I][J + K] = max(Mx[2][I][J + K], dp[j][I][J] + Mx[0][I][K]);
				}
			}
		}
		for (int I = 0; I <= max(Size[x], Size[j]); I ++) {
			for (int J = 0; J <= Size[x] + Size[j]; J ++) {
				dp[x][I][J] = Mx[2][I][J];
			}
		}
		Size[x] += Size[j];
	}
	for (int I = 0; I <= Size[x]; I ++) {
		for (int J = 0; J <= Size[x]; J ++) {
			Mx[2][I][J] = -1e9;
		}
	}
	for (int I = 0; I <= Size[x]; I ++) {
		for (int J = 0; J <= Size[x]; J ++) {
			for (int K = 0; K <= J; K ++) {
				Mx[2][I + K][J - K] = max(Mx[2][I + K][J - K], dp[x][I][J] + I + K);
			}
		}
	}
	for (int I = 0; I <= Size[x]; I ++) {
		for (int J = 0; J <= Size[x]; J ++) {
			dp[x][I][J] = max(Mx[2][I][J], dp[x][I][J]);
			
//			cout << x << " " << I << " " << J << " :: " << dp[x][I][J] << endl;
		}
	}
}

mt19937 Rnd(time(NULL));

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	scanf("%d", &t);
//	t = 5;
	
	while (t --) {
		scanf("%d%d", &n, &m);
		
//		n = 360;
		
		for (int i = 1; i <= n; i ++) E[i].clear();
		for (int i = 2; i <= n; i ++) {
			scanf("%d", &p[i]);
//			p[i] = Rnd() % (i - 1)  + 1;
			E[p[i]].push_back(i);
		}
		
		if (n <= 360) {
			for (int i = 1; i <= n; i ++) {
				for (int j = 0; j <= n; j ++) {
					for (int k = 0; k <= n; k ++) {
						dp[i][j][k] = -1e9;
					}
				}
			}
			dfs(1);
			int ans = 0;
			for (int i = 0; i <= n; i ++) {
				ans = max(ans, dp[1][i][0]);
			}
			printf("%d\n", ans);
		}
	}
	
	return 0;
}
