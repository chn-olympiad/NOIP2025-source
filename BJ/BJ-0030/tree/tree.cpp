#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
const int MX = 4005,INF = 1e9 + 7;
int fa[MX],cnt[MX];
void cl(vector<vector<int> > &x){vector<vector<int > > tmp;x.swap(tmp);}
vector<vector<int > > f[MX];
vector<int > g[MX];
int tmp[MX][805],sz[MX],dep[MX],m;
void dfs(int x){
	sz[x] = 1;
	if(g[x].size() == 0){
		f[x].resize(sz[x] + 1);
		for(int i = 0;i <= sz[x];i++)f[x][i].resize(min(sz[x],m * 2) + 1,-INF);
		f[x][1][0] = 1;f[x][0][1] = 0;
		return;
	}
	int tmpsum = 1;
	for(auto it : g[x]){dfs(it);tmpsum += sz[it];}
	f[x].resize(tmpsum + 1);
	for(int i = 0;i <= tmpsum;i++)f[x][i].resize(min(tmpsum,m * 2) + 1,-INF);
	f[x][0][1] = 0;
	for(auto it : g[x]){
		dep[it] = dep[x] + 1;
		int cur = sz[x] + sz[it];
		for(int i = 0;i <= cur;i++)
			for(int j = 0;j <= min(cur,2 * m);j++)tmp[i][j] = -INF;
		for(int cmex = 0;cmex <= sz[x];cmex++)
		for(int cnum = 0;cnum <= min(sz[x],m);cnum++)
		for(int mex = 0;mex <= sz[it];mex++)
		for(int num = 0;num <= min(sz[it],m);num++)
			tmp[max(cmex,mex)][cnum + num] = max(tmp[max(cmex,mex)][cnum + num],f[x][cmex][cnum] + f[it][mex][num]);
		sz[x] += sz[it];
		for(int i = 0;i <= sz[x];i++)
			for(int j = 0;j <= min(sz[x],2 * m);j++){
				f[x][i][j] = tmp[i][j];tmp[i][j] = -INF;
			}
		for(int j = min(sz[x],2 * m);j >= 0;j--)
		for(int i = 0;i <= sz[x];i++){
			tmp[i][j] = max(tmp[i][j],f[x][i][j]);
			if(f[x][i][j] >= 0 && j != 0){
				f[x][i + 1][j - 1] = max(f[x][i + 1][j - 1],f[x][i][j]);
			}
		}
		for(int i = 0;i <= sz[x];i++)
		for(int j = 0;j <= min(sz[x],2 * m);j++){
			if(j <= m)f[x][i][j] = tmp[i][j];
			else f[x][i][j] = -INF;
			tmp[i][j] = -INF;
		}
		cl(f[it]);
	}
	
	for(int i = 0;i <= sz[x];i++)
		for(int j = 0;j <= min(sz[x],m);j++){
			f[x][i][j] = f[x][i][j] + i;tmp[i][j] = -INF;
		}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin >> T;
	while(T--){
		int n;cin >> n >> m;
		if(n >= 4000)m = min(m,10);
		else m = n;
		for(int i = 2;i <= n;i++){cin >> fa[i];g[fa[i]].push_back(i);}
		//f[1].clear();
		dep[1] = 1;dfs(1);
		int ans = 0;
		for(int i = 0;i <= n;i++)ans = max(ans,f[1][i][0]);
		//for(int i = 0;i <= n;i++)cerr << f[1][i][0] << ' ';
		//cerr << '\n';
		cout << ans << '\n';
		for(int i = 1;i <= n;i++){g[i].clear();cl(f[i]);}
	}
	return 0;
}