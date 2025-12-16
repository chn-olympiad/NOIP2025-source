#include<bits/stdc++.h>
using namespace std;
const int N = 8005;
vector<int>edge[N];
int n,m,f[N][N],sz[N],ff[N],g[N][N],dep[N];
void dfs(int x,int d)
{
	dep[x] = d;
	for(int y : edge[x]) {
		dfs(y,d + 1);
		ff[x] = max(ff[y],ff[x]);
		sz[x] += sz[y];
	}
	sz[x]++;
	f[x][0] = 0;
	for(int y : edge[x]) {
		for(int j = sz[x];j >= 0;j--) {
			for(int k = min(sz[y],j - sz[y]);k >= 0;k--) {
				if(f[x][j - k] + f[j][k] + max(g[x][j - k] + k,g[y][k] - k + j) > f[x][j] + g[x][j]) {
					f[x][j] = f[x][j - k] + f[j][k];
					g[x][j] = max(g[x][j - k] + k,g[y][k] - k + j);
				}
//				f[x][j] = max(f[x][j - k] + f[y][k] - k + j + g[y],f[x][j]);
			}
		}
	}
	ff[x] += sz[x];
}
void solve()
{
	for(int i = 1;i <= n;i++)
		edge[i].clear();
	memset(f,0,sizeof(f));
	memset(ff,0,sizeof(ff));
	memset(sz,0,sizeof(sz));
	scanf("%d%d",&n,&m);
	for(int i = 2,to;i <= n;i++) {
		scanf("%d",&to);
		edge[to].push_back(i);
	}
	dfs(1,0);
	int ans = 0;
	if(m <= 2) {
		for(int i = 1;i <= n;i++)
			ans += m - dep[i] + 1;
		printf("%d\n",max(ans,ff[1]));
		return ;
	}
	for(int i = 0;i <= n;i++)
		ans = max(f[1][i] + g[1][i],ans);
	printf("%d\n",ans);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)
		solve();
	fclose(stdin),fclose(stdout);
	return 0;
}
