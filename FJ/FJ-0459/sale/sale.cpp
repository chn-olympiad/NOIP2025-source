#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
int n,c,T,m;
long long res,dp[N];
struct node{
	double a,w,p;
	bool operator < (const node &s) {
		if (s.p == p) return s.a < a;
		return s.p < p;
	}
}nodes[N];
double a[N],w[N];
inline bool check(){
	for (int i = 1;i <= n;++i) nodes[i] = {a[i],w[i],a[i] / w[i]};
	sort(nodes + 1,nodes + 1 + n);
	long long t = 0,resr = 0,p = m;
	for (int i = 1;i <= n;++i) if (p >= nodes[i].w) t += nodes[i].a,p -= nodes[i].w;
	memset(dp,0,sizeof(dp));
	for (int i = 1;i <= n;++i) for (int j = p;j >= w[i];--j) resr = max(resr,dp[j] = max(dp[j],(long long)(dp[int(j - w[i])] + a[i])));
	return (resr == t);
}
inline void dfs(int u){
	if (u == n + 1){
		if (check()) ++res;
		return;
	}
	w[u] = 1;
	dfs(u + 1);
	w[u] = 2;
	dfs(u + 1);
}
inline void solve(){
	res = 0;
	cin >> n >> m;
	for (int i = 1;i <= n;++i) cin >> a[i];
	dfs(1);
	cout << res << "\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
