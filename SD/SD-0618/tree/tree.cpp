#include <bits/stdc++.h>
#define FAST ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
/*
by qqqaaazzz

f[i][j][k] 以 i 为根的子树里预留出来 j 个点，mex 是 k，最大答案？ 
*/
int n,m;
vector<int> v[500010];
int p[500010];

int f[370][370][370];
int g[370][370];
int u[370][370];//以 i 为根的子树里有 j 个预留出来的点，mex 爱多少多少 
int sz[370];
const int inf = 1e9;

void dfs(int d,int fa){
	sz[d] = 1;
	f[d][0][1] = 0;
	f[d][1][0] = 0;
	
	for (auto i : v[d]){
		if(i!=fa){
			dfs(i,d);
			for (int j=0;j<=sz[d]+sz[i];j++){
				for (int y=0;y<=sz[d]+sz[i];y++){
					g[j][y] = -inf;
				}
			}
			for (int A=0;A<=sz[d];A++){
				for (int B=0;B<=sz[i];B++){
					for (int C=0;C<=sz[d];C++){
						//g[A+B][O>=C] = 
						for (int D=0;D<=sz[i];D++){
							g[A+B][max(C,D)] = max(g[A+B][max(C,D)],f[d][A][C]+f[i][B][D]);
						}
					}
				}
			}
			for (int j=0;j<=sz[d]+sz[i];j++){
				for (int y=0;y<=sz[d]+sz[i];y++){
					f[d][j][y] = g[j][y];
				}
			}
			sz[d] += sz[i];
		}
	}
	for (int j=sz[d];j>=0;j--){
		for (int k=0;k<=sz[d];k++){
			if(j) f[d][j-1][k+1] = max(f[d][j-1][k+1],f[d][j][k]);
		}
	}
	for (int j=0;j<=sz[d];j++){
		for (int k=0;k<=sz[d];k++){
			f[d][j][k] += k;
		}
	}
}

void solve(){
	cin >> n >> m;
	for (int i=1;i<=n;i++) v[i].clear();
	for (int i=2;i<=n;i++){
		cin >> p[i];
		v[p[i]].push_back(i);
	}
	for (int i=0;i<=n;i++){
		for (int j=0;j<=n;j++){
			for (int k=0;k<=n;k++){
				f[i][j][k] = -inf;
			}
		}
	}
	dfs(1,0);
	int ans = 0;
	for (int i=0;i<=n;i++){
		for (int j=0;j<=n;j++){
			ans = max(ans,f[1][i][j]);
		}
	}
	cout << ans << "\n";
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--) solve();
	return 0;
}


