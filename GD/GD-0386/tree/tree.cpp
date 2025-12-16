#include <iostream>
#include <cstdio>
#include <cstring>
#include <stdlib.h>
#include <algorithm>
#include <vector>
#define int long long
#define N 8008
using namespace std;
int dep[N],sz[N];
vector<int> g[N];
signed main(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	int T;
	cin >> T;
	for (;T--;) {
		int n,m;
		scanf("%lld%lld",&n,&m);
		for (int i = 1;i <= n;i ++) sz[i] = 1;
		for (int i = 2;i <= n;i ++) {
			int x;
			scanf("%lld",&x);
			sz[x] ++;
			g[x].push_back(i);
		}
		int ans = 0,mx = 0;
		for (auto i : g[1]) ans += sz[i] + 1 - (sz[i] == 1),mx = max(mx,sz[i] + 1 - (sz[i] == 1));
		printf("%lld\n",ans + mx);
		for (int i = 1;i <= n;i ++) g[i].clear();
	}
	return 0;
}
