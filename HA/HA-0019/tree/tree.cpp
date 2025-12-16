#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
#define pir pair<int, int>
#define Ciallo true
#define fs first
#define sc second
#define MAXN 410

ll f[MAXN][MAXN][MAXN];// 点i，当前能做 j 的贡献，有 k 个空闲点
ll ga[MAXN][MAXN],gb[MAXN][MAXN];
vector <int> e[MAXN];
int siz[MAXN];
ll p[MAXN][MAXN][MAXN];
void dfs(int x){
//	cerr << x << " \n";
	siz[x] = 1;
	f[x][1][0] = 1, f[x][0][1] = 0;
	if(!e[x].size()){
		return;
	}
	for(auto y : e[x]){
		dfs(y);
		
		
		for(int j = 0;j <= siz[x] + siz[y]; ++j){
			for(int k = 0;k + j <= siz[x] + siz[y]; ++k)p[x][j][k] = -1e9;
		}
		
//		for(int k = 0;k <= siz[x]; ++k){
//			ga[0][k] = f[x][0][k];
//			for(int j = 1;j + k <= max(siz[x], siz[y]); ++j){
//				ga[j][k] = max(ga[j - 1][k], f[x][j][k]);
//			}
//		}
//		for(int k = 0;k <= siz[y]; ++k){
//			gb[0][k] = f[y][0][k];
//			for(int j = 1;j + k <= max(siz[x], siz[y]); ++j){
//				gb[j][k] = max(gb[j - 1][k], f[y][j][k]);
//			}
//		}
//		cerr << "done init g\n";
		
		for(int j1 = siz[x];j1 >= 0; --j1){
			for(int k1 = siz[x] - j1;k1 >= 0; --k1){
				for(int j2 = siz[y]; j2 >= 0; --j2){
					for(int k2 = siz[y] - j2;k2 >= 0; --k2){
						p[x][max(j1, j2)][k1 + k2] = max(p[x][max(j1, j2)][k1 + k2], f[x][j1][k1] + f[y][j2][k2]);
					}
				}
			}
		}
//		for(int k = siz[x] + siz[y]; k >= 0; -- k){
//			for(int k1 = min(k, siz[x]); k1 >= 0; --k1){
//				int k2 = k - k1;
//				for(int j = max(siz[x] - k1, siz[y] - k2); j >= 0; --j){
//					
//				 	ll fa = -1e9, fb = -1e9;
//				 	if(j + k1 <= siz[x])fa = f[x][j][k1] + gb[j][k2];
//				 	if(j + k2 <= siz[y])fb = f[y][j][k2] + ga[j][k1];
//				 	f[x][j][k] = max(f[x][j][k], max(fa, fb));
//				}
//			}
//		}
		siz[x] += siz[y];
		for(int j = 0;j <= siz[x]; ++j){
			for(int k = 0;k + j <= siz[x]; ++k)f[x][j][k] = p[x][j][k];
		}
	} 

	for(int j = 0;j <= siz[x]; ++j){
		for(int k = 0;k + j <= siz[x]; ++k){
			f[x][j][k] += j;
		}
	}
	
	for(int j = 0;j <= siz[x]; ++j){
		for(int k = 0;k + j <= siz[x]; ++k){
			if(k >= 1)f[x][j + 1][k - 1] = max(f[x][j + 1][k - 1], f[x][j][k] + 1);
//			cerr << x << " " << j << " " << k << " " << f[x][j][k] << endl;
		}
	}
}
 
int n,m;

void clearall(){
	for(int i = 1;i <= n; ++i){
		e[i].clear();
		siz[i] = 0;
		for(int j = 0;j <= n; ++j){
			for(int k = 0;k <= n; ++k){
				f[i][j][k] = -1e9;
			}
		}
	}
}

void work(){
	cin >> n >> m;
	clearall();
	for(int i = 2;i <= n; ++i){
		int p;
		cin >> p;
		e[p].push_back(i);
	}
	dfs(1);
	
	ll ans = -1e9;
	for(int j = 0;j <= n; ++ j)ans = max(ans, f[1][j][0]);
	cout << ans << "\n";
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int T;
	cin >> T;
	while(T --)work();
	
	return 0;
}

