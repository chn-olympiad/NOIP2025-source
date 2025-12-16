#include <bits/stdc++.h>
#define int long long
#define Blackdream1853 return
#define code 0
using namespace std;
const int N=8001;
int T, n, m, f[N], sum[N];
vector <int> g[N];
void dfs(int x,int lim) {
	int cnt=0;
	for (auto k:g[x]) {
		if (g[k].empty()) dfs(k,cnt++);
		else dfs(k,cnt);
		f[x]=max(f[x],f[k]+1);
		sum[x]+=sum[k];
	}
	if (f[x]==0) f[x]=lim, sum[x]+=(f[x]==0);
	else sum[x]+=f[x]+1;
}
signed main(void) {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i=1;i<=n;i++)
			g[i].clear(), f[i]=0, sum[i]=0;
		for (int i=2;i<=n;i++) {
			int x; cin >> x;
			g[x].push_back(i);
		}
		dfs(1,0);
		cout << sum[1] << '\n';
//		for (int i=1;i<=n;i++) cout << f[i] << ' ';
//		cout << '\n';
	}
	Blackdream1853 code;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
----9 13
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
----52 not 42
*/
