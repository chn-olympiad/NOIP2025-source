#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 intt;
using namespace std;
const int N=1e4;
int t,n,m,cnt,ma,ans,ski,fa[N],p[N];
vector<int> e[N];
bool tot[N],ltot[N];
void kkk (int u) {
	tot[p[u]]=1;
	for (auto v:e[u]) {
		if (v>1)
			kkk(v);
	}
	return;
}
void dfs(int u) {
	if (u==n+1) {
		int res=0;
		for (int i=1; i<=n; i++) {
			memset(tot,0,sizeof(tot));
			kkk(i);
			for (int j=0; j<=n+1; j++) {
				if (!tot[j]) {
					res+=j;
					break;
				}
			}
		}
		ski=max(res,ski);
		return;
	}
	for (int i=0; i<=n; i++) {
		p[u]=i;
		dfs(u+1);
	}
	return;
}
int main() {
	freopen ("tree.in","r",stdin);
	freopen ("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >>t;
	while (t--) {
		cin >>n >>m;
		if (n<=7) {
			memset(p,0,sizeof(p));
			for (int i=1; i<=n; i++) {
				e[i].clear();
			}
			for (int i=2; i<=n; i++) {
				cin >>fa[i];
				e[fa[i]].push_back(i);
			}
			ski=0;
			dfs(1);
			cout <<ski <<"\n";
		} else {
			memset(p,0,sizeof(p));
			for (int i=1; i<=n; i++) {
				e[i].clear();
			}
			for (int i=2; i<=n; i++) {
				cin >>fa[i];
				e[fa[i]].push_back(i);
			}
			
		}
	}
	return 0;
}

