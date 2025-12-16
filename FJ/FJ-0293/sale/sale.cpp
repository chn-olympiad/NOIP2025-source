#include <bits/stdc++.h>
#define int long long
using namespace std;
const int Max = 5e4+9;
const int Mod = 998244353;
struct Candy {
	int a,w;
	double t;
} c[Max],u[Max];
int z,t;
int n,m,f[Max],ans;
bool cmp(Candy x,Candy y) {
	if(x.t == y.t) return x.a > y.a;
	return x.t > y.t;
}
void dfs(int d,int x) {
	if(d == n) {
		for(int i = 1;i <= n;i++) {
			u[i] = c[i];
		}
		sort(u + 1,u + n + 1,cmp);
		int p = 0,q = m;
		for(int i = 1;i <= n;i++) {
			if(u[i].w <= q) p += u[i].a,q -= u[i].w;
		}
		memset(f,0,sizeof(f));
		for(int i = 1;i <= n;i++) {
			for(int j = m;j >= u[i].w;j--) {
				f[j] = max(f[j-u[i].w] + u[i].a,f[j]);			
			}
		}
		if(f[m] == p) ans = (ans + 1) % Mod;
		return ;
	}
	c[d + 1].w = 1,c[d + 1].t = c[d + 1].a;
	dfs(d + 1,1);
	c[d + 1].w = 2,c[d + 1].t = c[d + 1].a / 2;
	dfs(d + 1,2);
	return ;
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> z >> t;
	while(t--) {
		for(int i = 1;i <= n;i++) c[i] = {0,0,0};
		cin >> n >> m;
		for(int i = 1;i <= n;i++) {
			cin >> c[i].a;
		}
		ans = 0;
		c[1].w = 1,c[1].t = c[1].a;
		dfs(1,1);
		c[1].w = 2,c[1].t = c[1].a / 2;
		dfs(1,2);
		cout << ans << "\n";
	}
	return 0;
}
