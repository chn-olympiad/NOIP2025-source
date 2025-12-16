#include <iostream>
#include <vector>
using namespace std;

const int N = 8005;
const int inf = 1e9+7;

int T;
int n,m;
int fa[N];
int f[1005][1005];
int siz[N];
vector<int> G[N];
int dep[N],vis[N],mxdep;
void dfs (int p) {
//	dep[p] = dep[fa[p]] + 1;
//	vis[dep[p]]++;
//	mxdep = max(mxdep,dep[p]);
	siz[p] = 1;
	f[p][0] = 1;
	if (!G[p].size()) return;
	int hson = 0;
	for (int np : G[p]) {
		dfs(np);
		siz[p] += siz[np];
		if (!hson || siz[hson] < siz[np]) hson = np;
	} 
	f[p][siz[p]-1] = f[hson][siz[hson]-1] + siz[p];
	for (int i = 1;i < siz[p];i++) {
		int mx = -inf;int tmp = 0;
		for (int np : G[p]) {
			int ret = 0;
			for (int j = 0;j <= i;j++) 
				ret = max(ret,f[np][j]);
			tmp += ret;
			mx = max(mx,max(f[np][i],f[np][i-1])-ret);
		}
		tmp += mx;
		tmp += i+1;
		f[p][i] = max(f[p][i],tmp);
		//printf("at %d chs %d is %d\n",p,i,f[p][i]);
	}
	for (int i = siz[p]-2;i >= 0;i--)
		f[p][i] = max(f[p][i+1],f[p][i]);
}
void clean () {
	for (int i = 1;i <= n;i++) G[i].clear();
	for (int i = 1;i <= n;i++) dep[i] = vis[i] = 0;
	for (int i = 1;i <= n;i++)
		for (int j = 0;j <= n;j++)
			f[i][j] = -inf;
}
void work () {
	scanf("%d%d",&n,&m);
	clean();
	for (int i = 2;i <= n;i++) {
		scanf("%d",&fa[i]);
		G[fa[i]].push_back(i); 
	} 
	//mxdep = 0;
	//dep[0] = 1;
	dfs(1);
	int ans = 0;
	//for (int i = 0;i <= mxdep;i++) ans += (mxdep-i+1)*vis[i];
	for (int i = 0;i <= n;i++) ans = max(ans,f[1][i]);
	printf("%d\n",ans);
}

int main () {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	freopen("tree2.in","r",stdin);
	//freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while (T--) 
		work();
	return 0;
}
